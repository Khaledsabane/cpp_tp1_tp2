#include "../headers/KNN.h"
#include "../headers/Dist.h"
#include <algorithm>
#include <map>
#include <utility>
#include <stdexcept>

KNN::KNN(int _k, std::string _similarity_measure)
    : k(_k), similarity_measure(_similarity_measure)
{
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const std::vector<int>& ground_truth)
{
    int correct = 0;
    int n = testData.getNumberOfSamples();
    int m = trainData.getNumberOfSamples();

    if(n == 0 || m == 0 || k <= 0 ||
       ground_truth.size() != n)
        return 0;

    for(int i = 0; i < n; i++)
    {
        std::vector<std::pair<double, int>> distances;

        for(int j = 0; j < m; j++)
        {
            double distance;

            if(similarity_measure == "dtw")
                distance = dtw(testData.getTimeSeries(i),
                               trainData.getTimeSeries(j));
            else if(similarity_measure == "edr")
                distance = edr(testData.getTimeSeries(i),
                               trainData.getTimeSeries(j));
            else
                distance = euclidean_distance(testData.getTimeSeries(i),
                                              trainData.getTimeSeries(j));

            distances.push_back(std::make_pair(distance,
                                               trainData.getLabel(j)));
        }

        std::sort(distances.begin(), distances.end());

        std::map<int, int> votes;

        for(int j = 0; j < std::min(k, m); j++)
        {
            votes[distances[j].second]++;
        }

        int prediction = -1;
        int maxVotes = 0;

        for(auto it = votes.begin(); it != votes.end(); it++)
        {
            if(it->second > maxVotes)
            {
                maxVotes = it->second;
                prediction = it->first;
            }
        }

        if(prediction == ground_truth[i])
            correct++;
    }

    return (double)correct / n;
}

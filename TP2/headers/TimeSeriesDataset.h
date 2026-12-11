#ifndef TIMESERIESDATASET_H_INCLUDED
#define TIMESERIESDATASET_H_INCLUDED

#include <vector>

class TimeSeriesDataset {
public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool znormalize, bool isTrain);
    void addTimeSeries(const std::vector<double>& serie, int label = -1);

    int getNumberOfSamples() const;
    int getLabel(int indice) const;
    std::vector<double> getTimeSeries(int indice) const;

private:
    bool znormalize;
    bool isTrain;
    std::vector<int> labels;
    std::vector<double> data;
    int maxLength;
    int numberOfSamples;
    std::vector<int> lengths;
};


#endif

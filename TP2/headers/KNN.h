#ifndef KNN_H_INCLUDED
#define KNN_H_INCLUDED

#include <string>
#include <vector>
#include "TimeSeriesDataset.h"

class KNN {
public:
    KNN(int k, std::string similarity_measure);

    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const std::vector<int>& ground_truth);

private:
    int k;
    std::string similarity_measure;
};

#endif

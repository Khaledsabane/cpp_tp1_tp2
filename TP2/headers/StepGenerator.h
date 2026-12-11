#ifndef STEPGENERATOR_H_INCLUDED
#define STEPGENERATOR_H_INCLUDED

#include "TimeSeriesGenerator.h"


class StepGenerator : public TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int seed);
    std::vector<double> generateTimeSeries(int n) override;
};

#endif

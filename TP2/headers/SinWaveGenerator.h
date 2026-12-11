#ifndef SINWAVEGENERATOR_H_INCLUDED
#define SINWAVEGENERATOR_H_INCLUDED

#include "TimeSeriesGenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
public:
    SinWaveGenerator();
    SinWaveGenerator(int seed, double amplitude, double frequence, double phase_initiale);

    std::vector<double> generateTimeSeries(int n) override;

private:
    double amplitude;
    double frequence;
    double phase_initiale;
};

#endif

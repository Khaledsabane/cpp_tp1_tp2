#ifndef GAUSSIANGENERATOR_H_INCLUDED
#define GAUSSIANGENERATOR_H_INCLUDED

#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
public:
    GaussianGenerator();
    GaussianGenerator(int seed, double moyenne, double ecart_type);


    std::vector<double> generateTimeSeries(int n) override;

private:
    double moyenne;
    double ecart_type;
};

#endif

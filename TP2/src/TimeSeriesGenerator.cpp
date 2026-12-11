#include "../headers/TimeSeriesGenerator.h"
#include <iostream>


TimeSeriesGenerator::TimeSeriesGenerator()
    : generator(0), seed(0) {}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed)
    : generator(_seed), seed(_seed) {}

int TimeSeriesGenerator::getSeed() const {
    return seed;
}

void TimeSeriesGenerator::setSeed(int _seed) {
    seed = _seed;
    generator.seed(seed);
}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double>& serie) {
    for (double valeur : serie)
        std::cout << valeur << " ";

    std::cout << std::endl;
}

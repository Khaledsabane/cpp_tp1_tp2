#include "../headers/SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator()
    : TimeSeriesGenerator(),  amplitude(1), frequence(1), phase_initiale(0) {}

SinWaveGenerator::SinWaveGenerator(int _seed, double _amplitude, double _frequence, double _phase_initiale)
    : TimeSeriesGenerator(_seed), amplitude(_amplitude), frequence(_frequence), phase_initiale(_phase_initiale) {}

std::vector<double> SinWaveGenerator::generateTimeSeries(int n) {
    std::vector<double> serie;

    for (int t = 0; t < n; t++) {
        double x=amplitude * std::sin(frequence * t + phase_initiale);
        serie.push_back(x);
    }


    return serie;
}

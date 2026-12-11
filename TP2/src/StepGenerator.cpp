#include "../headers/StepGenerator.h"

StepGenerator::StepGenerator()
    : TimeSeriesGenerator() {}

StepGenerator::StepGenerator(int _seed)
    : TimeSeriesGenerator(_seed) {}

std::vector<double> StepGenerator::generateTimeSeries(int n) {
    std::vector<double> serie;
    std::uniform_int_distribution<int> choix(0, 1);
    std::uniform_int_distribution<int> valeur(0, 100);

    if (n <= 0)
        return serie;

    serie.push_back(0);
    for (int i = 1; i < n; i++){
        if(choix(generator) == 0)
            serie.push_back(valeur(generator));
        else
            serie.push_back(serie.back());
    }

    return serie;
}

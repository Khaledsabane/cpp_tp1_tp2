#include "../headers/TimeSeriesDataset.h"
#include <cmath>
#include <stdexcept>

TimeSeriesDataset::TimeSeriesDataset()
    : znormalize(false), isTrain(false), maxLength(0), numberOfSamples(0) {}

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
    : znormalize(_znormalize), isTrain(_isTrain), maxLength(0), numberOfSamples(0) {}
void TimeSeriesDataset::addTimeSeries(const std::vector<double>& serie, int label) {
    int n = serie.size();


    if (n == 0)
        return;

    double moyenne = 0;
    double ecart_type=0;

    if (znormalize) {
        for (int i=0; i < n; i++)
            moyenne += serie[i];
        moyenne /= n;


        for (int i = 0; i < n; i++)
            ecart_type += std::pow(serie[i] - moyenne, 2);

        ecart_type = std::sqrt(ecart_type / n);
    }

    for (int i=0; i < n; i++){
        if (znormalize) {
            if (ecart_type != 0)
                data.push_back((serie[i]-moyenne) / ecart_type);
            else
                data.push_back(0);
        }
        else
            data.push_back(serie[i]);
    }

    labels.push_back(isTrain ? label : -1);
    lengths.push_back(n);

    if (n > maxLength)
        maxLength = n;
    numberOfSamples++;
}
int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}
int TimeSeriesDataset::getLabel(int indice) const {
    return labels.at(indice);
}

std::vector<double> TimeSeriesDataset::getTimeSeries(int indice) const {
    if(indice < 0 || indice >= numberOfSamples)
        throw std::out_of_range("Invalid series index");

    int debut = 0;

    for (int i = 0; i < indice; i++)
        debut += lengths[i];

    return std::vector<double>(data.begin() + debut,
                               data.begin() + debut + lengths[indice]);
}

#include "../headers/GaussianGenerator.h"
#include <cmath>

GaussianGenerator::GaussianGenerator()
    : TimeSeriesGenerator(), moyenne(0), ecart_type(1) {}

GaussianGenerator::GaussianGenerator(int _seed, double _moyenne, double _ecart_type)
    : TimeSeriesGenerator(_seed), moyenne(_moyenne), ecart_type(_ecart_type) {}

std::vector<double> GaussianGenerator::generateTimeSeries(int n) {
    std::vector<double> serie;
    std::uniform_real_distribution<double> distribution(0.0, 1.0);
    const double PI = 3.141592653589793;


    for (int i = 0; i < n; i += 2) {
        double u1 = 1.0-distribution(generator);
        double u2=distribution(generator);

        double z1 = std::sqrt(-2 * std::log(u1)) * std::cos(2 * PI * u2);
        double z2=std::sqrt(-2 * std::log(u1)) * std::sin(2 * PI * u2);

        double x1 = moyenne + ecart_type * z1;
        double x2 = moyenne + ecart_type * z2;
        serie.push_back(x1);
        if (i + 1 < n)
            serie.push_back(x2);
    }

    return serie;
}

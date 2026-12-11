#include "../headers/Dist.h"
#include <cmath>
#include <algorithm>
#include <limits>
#include <stdexcept>

double euclidean_distance(const std::vector<double> x,
                          const std::vector<double> y) {
    if(x.size() != y.size())
        throw std::invalid_argument("Series must have the same length");

    double somme = 0;
    int n = x.size();

    for (int i = 0; i < n; i++)
        somme += std::pow(x[i] - y[i], 2);

    return std::sqrt(somme);
}

double dtw(const std::vector<double> x,
           const std::vector<double> y) {
    int n = x.size();
    int m = y.size();
    double inf = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> D(
        n + 1, std::vector<double>(m + 1, inf));

    D[0][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double d = std::pow(x[i - 1] - y[j - 1], 2);
            D[i][j] = d+std::min(D[i - 1][j],
                          std::min(D[i][j - 1], D[i - 1][j - 1]));
        }
    }

    return std::sqrt(D[n][m]);
}

double edr(const std::vector<double> x,
           const std::vector<double> y, double epsilon) {
    if (epsilon < 0)
        throw std::invalid_argument("Epsilon must be positive or zero");

    int n = x.size();
    int m=y.size();

    std::vector<std::vector<int>> D(n + 1, std::vector<int>(m + 1, 0));

    for (int i = 0; i <= n; i++)
        D[i][0] = i;

    for (int j = 0; j <= m; j++)
        D[0][j]=j;

    for(int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++){
            int cout = std::abs(x[i - 1] - y[j - 1]) <= epsilon ? 0 : 1;

            D[i][j] = std::min(D[i - 1][j - 1] + cout,
                      std::min(D[i - 1][j] + 1, D[i][j - 1] + 1));
        }
    }

    return D[n][m];
}

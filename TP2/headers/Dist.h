#ifndef DIST_H_INCLUDED
#define DIST_H_INCLUDED

#include <vector>

double euclidean_distance(const std::vector<double>,  const std::vector<double>);
double dtw(const std::vector<double>,const std::vector<double>);
double edr(const std::vector<double>, const std::vector<double>, double epsilon = 0.1);


#endif

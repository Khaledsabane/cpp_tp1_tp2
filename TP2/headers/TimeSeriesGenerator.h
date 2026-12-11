#ifndef TIMESERIESGENERATOR_H_INCLUDED
#define TIMESERIESGENERATOR_H_INCLUDED
#include <vector>
#include <random>
class TimeSeriesGenerator {
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int seed);
    virtual ~TimeSeriesGenerator() = default;

    int getSeed() const;
    void setSeed(int seed);


    virtual std::vector<double> generateTimeSeries(int) = 0;
    static void printTimeSeries(const std::vector<double>& serie);

protected:
    std::mt19937 generator;


private:
    int seed;
};
#endif

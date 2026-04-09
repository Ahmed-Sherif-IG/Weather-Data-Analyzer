#ifndef FILTER_UTILS_H
#define FILTER_UTILS_H

#include <vector>
#include "Candlestick.h"

class FilterUtils {
public:
    std::vector<Candlestick> filterByYearRange(const std::vector<Candlestick>& data, int startYear, int endYear);
    std::vector<Candlestick> filterByTemperatureRange(const std::vector<Candlestick>& data, double minTemp, double maxTemp);
};

#endif

#include "../include/FilterUtils.h"
#include <string>

std::vector<Candlestick> FilterUtils::filterByYearRange(const std::vector<Candlestick>& data, int startYear, int endYear) {
    std::vector<Candlestick> result;

    for (int i = 0; i < data.size(); i++) {
        int year = std::stoi(data[i].getDate());
        if (year >= startYear && year <= endYear) {
            result.push_back(data[i]);
        }
    }

    return result;
}

std::vector<Candlestick> FilterUtils::filterByTemperatureRange(const std::vector<Candlestick>& data, double minTemp, double maxTemp) {
    std::vector<Candlestick> result;

    for (int i = 0; i < data.size(); i++) {
        double close = data[i].getClose();
        if (close >= minTemp && close <= maxTemp) {
            result.push_back(data[i]);
        }
    }

    return result;
}

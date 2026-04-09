#ifndef PREDICTOR_H
#define PREDICTOR_H

#include <vector>
#include <string>
#include "Candlestick.h"

class Predictor {
public:
    // Predict from (last real year + 1) to endYear using moving average
    std::vector<Candlestick> predictFutureTemps(const std::vector<Candlestick>& data, int endYear, int window = 3);
};

#endif

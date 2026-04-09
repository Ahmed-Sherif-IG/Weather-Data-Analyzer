#include "../include/Predictor.h"
#include <numeric>
#include <string>

std::vector<Candlestick> Predictor::predictFutureTemps(const std::vector<Candlestick>& data, int endYear, int window) {
    std::vector<Candlestick> predictions;
    std::vector<Candlestick> base = data;

    if (base.size() < window) return predictions;

    int lastYear = std::stoi(base.back().getDate());

    for (int year = lastYear + 1; year <= endYear; year++) {
        int n = base.size();
        double sum = 0.0;
        for (int i = n - window; i < n; i++) {
            sum += base[i].getClose();
        }

        double predictedClose = sum / window;
        std::string yearStr = std::to_string(year);

        Candlestick predicted(yearStr, predictedClose, predictedClose, predictedClose, predictedClose);
        base.push_back(predicted);         // Extend base with prediction
        predictions.push_back(predicted);  // Collect prediction
    }

    return predictions;
}

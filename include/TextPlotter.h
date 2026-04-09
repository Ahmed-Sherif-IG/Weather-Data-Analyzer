#ifndef TEXT_PLOTTER_H
#define TEXT_PLOTTER_H

#include <vector>
#include <string>
#include "Candlestick.h"

class TextPlotter {
public:
    void plotCandlestick(const Candlestick& candle); // draws one year
    void askAndPlotOneCandlestick(const std::vector<Candlestick>& candlesticks); // prompts and draws
};

#endif

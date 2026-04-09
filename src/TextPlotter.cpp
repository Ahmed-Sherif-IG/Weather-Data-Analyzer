#include "../include/TextPlotter.h"
#include <iostream>
#include <iomanip>

void TextPlotter::plotCandlestick(const Candlestick& c) {
    std::string year = c.getDate();
    double open = c.getOpen();
    double close = c.getClose();
    double high = c.getHigh();
    double low = c.getLow();

    std::string direction;
    if (close >= open) {
        direction = "UP";
    } else {
        direction = "DOWN";
    }

    // Convert to int for display
    int top = (int)(high + 1);   // simulate ceiling
    int bottom = (int)(low);    // simulate floor
    int openLine = (int)(open + 0.5);   // simulate rounding
    int closeLine = (int)(close + 0.5);

    int boxTop, boxBottom;
    if (openLine > closeLine) {
        boxTop = openLine;
        boxBottom = closeLine;
    } else {
        boxTop = closeLine;
        boxBottom = openLine;
    }

    std::cout << "Year: " << year << std::endl;

    for (int i = top; i >= bottom; i--) {
        std::cout << std::setw(4) << i;

        if (i == top) {
            std::cout << " -   H";  // Highest point
        } else if (i == bottom) {
            std::cout << " -   L";  // Lowest point
        } else if (i <= boxTop && i >= boxBottom) {
            std::cout << " |  []";  // Candlestick body
        } else {
            std::cout << " |";      // Stalk
        }

        std::cout << std::endl;
    }

    std::cout << "Direction: " << direction
              << " (O: " << openLine
              << ", C: " << closeLine << ")\n";

    std::cout << "-----------------------------\n";
}

void TextPlotter::askAndPlotOneCandlestick(const std::vector<Candlestick>& candlesticks) {
    std::cout << "\nAvailable years:\n";

    for (int i = 0; i < candlesticks.size(); i++) {
        std::cout << " - " << candlesticks[i].getDate() << std::endl;
    }

    std::string selectedYear;
    std::cout << "\nEnter the year you want to plot: ";
    std::cin >> selectedYear;

    bool found = false;

    for (int i = 0; i < candlesticks.size(); i++) {
        if (candlesticks[i].getDate() == selectedYear) {
            plotCandlestick(candlesticks[i]);
            found = true;
            break;
        }
    }

    if (!found) {
        std::cout << " Year not found in data.\n";
    }
}

#ifndef CANDLESTICK_H
#define CANDLESTICK_H

#include <string>

class Candlestick {
private:
    std::string date;    // e.g., "1980" or "1980-01"
    double open;
    double high;
    double low;
    double close;

public:
    Candlestick(const std::string& date, double open, double high, double low, double close);

    std::string getDate() const;
    double getOpen() const;
    double getHigh() const;
    double getLow() const;
    double getClose() const;

    void print() const;  // For debugging or terminal output
};

#endif

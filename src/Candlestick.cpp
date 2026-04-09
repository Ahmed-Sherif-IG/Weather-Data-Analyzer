#include "../include/Candlestick.h"
#include <iostream>

Candlestick::Candlestick(const std::string& date, double open, double high, double low, double close)
    : date(date), open(open), high(high), low(low), close(close) {}

std::string Candlestick::getDate() const {
    return date;
}

double Candlestick::getOpen() const {
    return open;
}

double Candlestick::getHigh() const {
    return high;
}

double Candlestick::getLow() const {
    return low;
}

double Candlestick::getClose() const {
    return close;
}

void Candlestick::print() const {
    std::cout << "Date: " << date
              << ", Open: " << open
              << ", High: " << high
              << ", Low: " << low
              << ", Close: " << close << std::endl;
}

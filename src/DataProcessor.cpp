#include "../include/DataProcessor.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <vector>
#include <map>

// Extract year from ISO timestamp like "1980-01-01T00:00:00Z"
std::string extractYear(const std::string& timestamp) {
    return timestamp.substr(0, 4);
}

std::vector<TemperatureRecord> DataProcessor::loadTemperatureData(const std::string& filename) {
    std::vector<TemperatureRecord> records;
    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cout << "Error: Could not open file." << std::endl;
        return records;
    }

    std::string line;
    getline(file, line); // Skip header row

    std::vector<std::string> headers;
    std::stringstream ss(line);
    std::string header;

    while (getline(ss, header, ',')) {
        headers.push_back(header);
    }

    while (getline(file, line)) {
        std::stringstream rowStream(line);
        std::string cell;
        std::vector<std::string> row;

        while (getline(rowStream, cell, ',')) {
            row.push_back(cell);
        }

        if (row.size() < 2) continue; // Skip incomplete rows

        std::string dateTime = row[0];

        for (int i = 1; i < row.size(); i++) {
            if (row[i] == "") continue;

            double temp = std::stod(row[i]);
            std::string countryCode = headers[i].substr(0, 2); // "GB_temperature" → "GB"
            TemperatureRecord record(dateTime, countryCode, temp);
            records.push_back(record);
        }
    }

    file.close();
    return records;
}

std::vector<Candlestick> DataProcessor::computeCandlestickData(const std::vector<TemperatureRecord>& records, const std::string& countryCode) {
    std::map<std::string, std::vector<double>> yearlyTemps;

    for (int i = 0; i < records.size(); i++) {
        if (records[i].getCountryCode() == countryCode) {
            std::string year = extractYear(records[i].getDateTime());
            yearlyTemps[year].push_back(records[i].getTemperature());
        }
    }

    std::vector<Candlestick> candles;
    double previousClose = 0.0;

    for (auto it = yearlyTemps.begin(); it != yearlyTemps.end(); it++) {
        std::string year = it->first;
        std::vector<double> temps = it->second;

        if (temps.empty()) continue;

        double sum = 0.0;
        double high = temps[0];
        double low = temps[0];

        for (int j = 0; j < temps.size(); j++) {
            sum += temps[j];
            if (temps[j] > high) high = temps[j];
            if (temps[j] < low) low = temps[j];
        }

        double close = sum / temps.size();
        double open = previousClose;

        Candlestick candle(year, open, high, low, close);
        candles.push_back(candle);

        previousClose = close;
    }

    return candles;
}

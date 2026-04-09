#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include "TemperatureRecord.h"
#include "Candlestick.h"
#include <vector>
#include <string>
#include <map>

class DataProcessor {
public:
    // Loads the CSV file and returns all records
    std::vector<TemperatureRecord> loadTemperatureData(const std::string& filename);

    // Generates candlestick data for a specific country
    std::vector<Candlestick> computeCandlestickData(const std::vector<TemperatureRecord>& records, const std::string& countryCode);
};

#endif

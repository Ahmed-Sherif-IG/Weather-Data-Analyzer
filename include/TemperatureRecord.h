#ifndef TEMPERATURE_RECORD_H
#define TEMPERATURE_RECORD_H

#include <string>

class TemperatureRecord {
private:
    std::string dateTime;   // Format: "1980-01-01 00:00"
    std::string countryCode; // e.g., "GB"
    double temperature;      // Temperature value in °C or °F

public:
    TemperatureRecord(const std::string& dateTime, const std::string& countryCode, double temperature);

    std::string getDateTime() const;
    std::string getCountryCode() const;
    double getTemperature() const;
};

#endif

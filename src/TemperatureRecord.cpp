#include "../include/TemperatureRecord.h"

TemperatureRecord::TemperatureRecord(const std::string& dateTime, const std::string& countryCode, double temperature)
    : dateTime(dateTime), countryCode(countryCode), temperature(temperature) {}

std::string TemperatureRecord::getDateTime() const {
    return dateTime;
}

std::string TemperatureRecord::getCountryCode() const {
    return countryCode;
}

double TemperatureRecord::getTemperature() const {
    return temperature;
}

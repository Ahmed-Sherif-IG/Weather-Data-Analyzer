#ifndef USER_INTERFACE_H
#define USER_INTERFACE_H

#include <string>
#include <map>

std::map<std::string, std::string> getAvailableCountryCodes();
std::string promptUserForCountry(const std::map<std::string, std::string>& countries);

#endif

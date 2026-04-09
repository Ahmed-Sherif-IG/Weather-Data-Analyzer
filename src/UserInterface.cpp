#include "../include/UserInterface.h"
#include <iostream>
#include <cctype>

std::map<std::string, std::string> getAvailableCountryCodes() {
    return {
        {"AT", "Austria"}, {"BE", "Belgium"}, {"BG", "Bulgaria"}, {"CH", "Switzerland"},
        {"CZ", "Czech Republic"}, {"DE", "Germany"}, {"DK", "Denmark"}, {"EE", "Estonia"},
        {"ES", "Spain"}, {"FI", "Finland"}, {"FR", "France"}, {"GB", "United Kingdom"},
        {"GR", "Greece"}, {"HR", "Croatia"}, {"HU", "Hungary"}, {"IE", "Ireland"},
        {"IT", "Italy"}, {"LT", "Lithuania"}, {"LU", "Luxembourg"}, {"LV", "Latvia"},
        {"NL", "Netherlands"}, {"NO", "Norway"}, {"PL", "Poland"}, {"PT", "Portugal"},
        {"RO", "Romania"}, {"SE", "Sweden"}, {"SI", "Slovenia"}, {"SK", "Slovakia"}
    };
}

std::string promptUserForCountry(const std::map<std::string, std::string>& countries) {
    std::string input;

    std::cout << " Available country codes:\n";
    for (const auto& [code, name] : countries) {
        std::cout << " - " << code << " (" << name << ")\n";
    }

    std::cout << "\nEnter the country code you want to analyze: ";
    std::cin >> input;

    for (char& c : input) c = toupper(c);

    if (countries.find(input) == countries.end()) {
        std::cout << " Invalid code. Please restart and try again.\n";
        return "";
    }

    return input;
}

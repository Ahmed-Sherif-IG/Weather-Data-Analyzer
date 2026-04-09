#include "../include/AppController.h"
#include "../include/UserInterface.h"
#include "../include/DataProcessor.h"
#include "../include/Candlestick.h"
#include "../include/TextPlotter.h"
#include "../include/FilterUtils.h"
#include "../include/Predictor.h"

#include <iostream>
#include <vector>
#include <string>
#include <map>

void AppController::run()
{
    std::string filename = "data/weather_data_EU_1980-2019_temp_only.csv";
    std::map<std::string, std::string> countries = getAvailableCountryCodes();
    DataProcessor processor;

    while (true)
    {
        std::cout << "\n Welcome to the Weather Candlestick Tool\n";
        std::cout << "------------------------------------------\n";
        std::cout << "1. Compute candlestick data\n";
        std::cout << "2. Plot a candlestick for a specific year\n";
        std::cout << "3. Filter data (by year or temperature range)\n";
        std::cout << "4. Predict future temperature (moving average)\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter your choice (1-5): ";

        int choice;
        std::cin >> choice;

        if (choice == 5)
        {
            std::cout << " Exiting... Goodbye!\n";
            break;
        }

        // Ask for country
        std::string countryCode = promptUserForCountry(countries);
        if (countryCode == "")
            continue;

        // Load data
        std::vector<TemperatureRecord> allRecords = processor.loadTemperatureData(filename);
        std::vector<Candlestick> candlesticks = processor.computeCandlestickData(allRecords, countryCode);

        if (choice == 1)
        {
            std::cout << "\n Candlestick data for " << countries[countryCode] << ":\n\n";
            for (int i = 0; i < candlesticks.size(); i++)
            {
                candlesticks[i].print();
            }
        }
        else if (choice == 2)
        {
            TextPlotter plotter;
            plotter.askAndPlotOneCandlestick(candlesticks);
        }
        else if (choice == 3)
        {
            FilterUtils filter;
            TextPlotter plotter;

            std::cout << "Choose filter type:\n";
            std::cout << "1. Year range\n";
            std::cout << "2. Temperature range (based on CLOSE value)\n";
            int f;
            std::cin >> f;
            std::vector<Candlestick> filtered;

            if (f == 1)
            {
                int start, end;
                std::cout << "Start year: ";
                std::cin >> start;
                std::cout << "End year: ";
                std::cin >> end;
                filtered = filter.filterByYearRange(candlesticks, start, end);
            }
            else if (f == 2)
            {
                double minT, maxT;
                std::cout << "Min temperature: ";
                std::cin >> minT;
                std::cout << "Max temperature: ";
                std::cin >> maxT;
                filtered = filter.filterByTemperatureRange(candlesticks, minT, maxT);
            }

            if (filtered.empty())
            {
                std::cout << " No matching data found.\n";
            }
            else
            {
                for (int i = 0; i < filtered.size(); i++)
                {
                    plotter.plotCandlestick(filtered[i]);
                }
            }
        }
        else if (choice == 4)
        {
            int endYear;
            std::cout << "Predict up to which year? ";
            std::cin >> endYear;

            Predictor predictor;
            std::vector<Candlestick> predictions = predictor.predictFutureTemps(candlesticks, endYear);

            if (predictions.empty())
            {
                std::cout << " Not enough data to make predictions.\n";
            }
            else
            {
                std::cout << "\n Predicted temperatures:\n";
                for (int i = 0; i < predictions.size(); i++)
                {
                    predictions[i].print();
                }
            }
        }

        else
        {
            std::cout << " Invalid choice. Try again.\n";
        }

        // Pause before repeating
        std::cout << "\nPress Enter to return to the main menu...";
        std::cin.ignore();
        std::cin.get();
    }
}

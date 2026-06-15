#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <limits>
#include <map>

using namespace std;

// Structure to hold weather data
struct WeatherData {
    string district;
    double average_temperature;
    double total_rainfall;
    double previous_year_temperature;
    int year;
};

// Function to read weather data from a file
vector<WeatherData> readWeatherData(const string& filename) {
    vector<WeatherData> weatherDataList;
    ifstream inputFile(filename);

    if (!inputFile) {
        cerr << "Error opening file: " << filename << endl;
        return weatherDataList;
    }

    string line;

    // Read each line from the file
    while (getline(inputFile, line)) {
        stringstream lineStream(line);
        WeatherData weatherData;
        lineStream >> weatherData.district >> weatherData.average_temperature
            >> weatherData.total_rainfall >> weatherData.previous_year_temperature >> weatherData.year;
        weatherDataList.push_back(weatherData);
    }

    inputFile.close();
    return weatherDataList;
}

// Function to analyze temperature trends
void temperatureTrends(const vector<WeatherData>& weatherDataList) {
    ofstream highTemperatureFile("High_Temperature.txt");
    ofstream lowTemperatureFile("Low_Temperature.txt");

    for (const auto& weatherData : weatherDataList) {
        if (weatherData.average_temperature > 30) {
            highTemperatureFile << weatherData.district << " " << weatherData.average_temperature << endl;
        }
        else {
            lowTemperatureFile << weatherData.district << " " << weatherData.average_temperature << endl;
        }
    }

    cout << "Temperature trends analysis completed.\n";
}

// Function to analyze rainfall data
void rainfallAnalysis(const vector<WeatherData>& weatherDataList) {
    ofstream rainfallReportFile("Rainfall_Report.txt");

    for (const auto& weatherData : weatherDataList) {
        rainfallReportFile << weatherData.district << " Total: " << weatherData.total_rainfall << " mm\n";

        if (weatherData.total_rainfall > 1000) {
            rainfallReportFile << "(Above 1000mm)\n";
        }
    }

    cout << "Rainfall analysis completed.\n";
}

// Function to analyze climate change impact
void climateChangeImpact(const vector<WeatherData>& weatherDataList) {
    ofstream climateReportFile("Climate_Change.txt");

    for (const auto& weatherData : weatherDataList) {
        double temperatureChange = weatherData.average_temperature - weatherData.previous_year_temperature;

        if (abs(temperatureChange) >= 2) {
            climateReportFile << weatherData.district << " Change: " << temperatureChange << "°C\n";
        }
    }

    cout << "Climate change impact analysis completed.\n";
}

// Function to find hottest and coldest districts
void findHottestAndColdestDistricts(const vector<WeatherData>& weatherDataList) {
    ofstream outputFile("Hottest_Coldest_Districts.txt");
    double maxTemp = numeric_limits<double>::lowest();
    double minTemp = numeric_limits<double>::max();
    string hottestDistrict, coldestDistrict;

    for (const auto& weatherData : weatherDataList) {
        if (weatherData.average_temperature > maxTemp) {
            maxTemp = weatherData.average_temperature;
            hottestDistrict = weatherData.district;
        }
        if (weatherData.average_temperature < minTemp) {
            minTemp = weatherData.average_temperature;
            coldestDistrict = weatherData.district;
        }
    }

    cout << "Hottest District: " << hottestDistrict << " - " << maxTemp << "°C\n";
    cout << "Coldest District: " << coldestDistrict << " - " << minTemp << "°C\n";
    outputFile << "Hottest District: " << hottestDistrict << " - " << maxTemp << "°C\n";
    outputFile << "Coldest District: " << coldestDistrict << " - " << minTemp << "°C\n";
    outputFile.close();
}

// Function to summarize annual rainfall
void summarizeAnnualRainfall(const vector<WeatherData>& weatherDataList) {
    ofstream outputFile("Annual_Rainfall_Summary.txt");
    map<int, double> yearlyRainfall;

    for (const auto& weatherData : weatherDataList) {
        yearlyRainfall[weatherData.year] += weatherData.total_rainfall;
    }

    for (const auto& entry : yearlyRainfall) {
        cout << "Year: " << entry.first << " - Total Rainfall: " << entry.second << "mm\n";
        outputFile << "Year: " << entry.first << " - Total Rainfall: " << entry.second << "mm\n";
    }

    outputFile.close();
    cout << "Annual rainfall summary completed.\n";
}

// Main function to run the weather analysis program
int main() {
    vector<WeatherData> weatherDataList = readWeatherData("Weather_Statistics.txt");

    if (weatherDataList.empty()) {
        return 1;
    }

    int userChoice;

    do {
        cout << "\nWeather Analysis Menu:";
        cout << "\n1. Temperature Trends";
        cout << "\n2. Rainfall Analysis";
        cout << "\n3. Climate Change Impact";
        cout << "\n4. Hottest & Coldest Districts";
        cout << "\n5. Annual Rainfall Summary";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> userChoice;

        switch (userChoice) {
        case 1:
            temperatureTrends(weatherDataList);
            break;
        case 2:
            rainfallAnalysis(weatherDataList);
            break;
        case 3:
            climateChangeImpact(weatherDataList);
            break;
        case 4:
            findHottestAndColdestDistricts(weatherDataList);
            break;
        case 5:
            summarizeAnnualRainfall(weatherDataList);
            break;
        case 6:
            cout << "Exiting the program...\n";
            break;
        default:
            cout << "Invalid choice, please try again.\n";
        }
    } while (userChoice != 6);

    return 0;
}

# Weather Data Candlestick Analyzer (C++)

## Overview
This project is a command-line data analysis tool that processes historical weather data from a CSV file and visualizes it using candlestick-style representations.

The application allows users to explore temperature trends across different countries, filter data based on conditions, and predict future temperatures using a moving average model.

The system is designed using object-oriented principles, separating data processing, filtering, prediction, and visualization into modular components.

---

## Features

- 📊 Load and process large CSV datasets  
- 🌍 Analyze temperature data by country  
- 🕯 Candlestick data generation (Open, High, Low, Close)  
- 📈 Text-based candlestick visualization  
- 🔍 Data filtering:
  - By year range  
  - By temperature range  
- 🔮 Temperature prediction using moving average  
- 🧠 Interactive menu-driven interface  

---

## Technologies Used

- C++  
- STL (vectors, maps, strings)  
- File I/O (CSV parsing)  
- Object-Oriented Programming  

---

## System Architecture

The application is divided into multiple components:

### 🔹 Data Processor
- Loads CSV data  
- Converts raw data into structured temperature records  
- Aggregates yearly temperature values into candlestick format  

### 🔹 Candlestick Model
Represents each year using:
- Open (previous year average)  
- High (max temperature)  
- Low (min temperature)  
- Close (average temperature)  

### 🔹 Filter System
Allows users to filter data:
- By year range  
- By temperature range  

### 🔹 Predictor
Implements a moving average algorithm to predict future temperatures based on historical data.

### 🔹 Text Plotter
Displays candlestick charts in the terminal using ASCII-style visualization.

### 🔹 User Interface / Controller
Handles:
- Menu navigation  
- User input  
- Feature selection  

---

## How It Works

1. Load temperature data from CSV  
2. User selects a country  
3. System generates yearly candlestick data  
4. User can:
   - View all candlesticks  
   - Plot a specific year  
   - Filter results  
   - Predict future values  
5. Results are displayed in text-based charts  

---

## How to Run

1. Compile the project:

```bash
g++ src/*.cpp -o weather_app
./weather_app
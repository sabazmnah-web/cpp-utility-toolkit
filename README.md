# cpp-utility-toolkit

# 🛠️ C++ Utility Toolkit

<p align="center">
  <b>A collection of useful everyday utilities built with C++.</b>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++">
  <img src="https://img.shields.io/badge/Standard-C++17-blue?style=for-the-badge" alt="C++17">
  <img src="https://img.shields.io/badge/Platform-Windows-lightgrey?style=for-the-badge&logo=windows" alt="Windows">
  <img src="https://img.shields.io/badge/Version-2.0-success?style=for-the-badge" alt="Version 2.0">
</p>

---

## 📌 About the Project

**C++ Utility Toolkit** is an all-in-one console-based application that combines several practical tools into a single program.

The project is developed using C++17 and standard libraries, with a focus on practical programming, modular functions, time management, mathematical calculations, and user interaction.

Instead of opening multiple applications for simple everyday tasks, users can access all the available utilities through one interactive menu.

## ✨ Features

### 🌡️ 1. Temperature Converter
Convert temperatures between:
- Celsius
- Fahrenheit
- Kelvin

Includes absolute-zero validation and decimal precision.

### 📏 2. Unit Converter
Convert between different measurement units across seven categories:

| Category | Available Units |
|---|---|
| Length | Meter, Kilometer, Centimeter, Millimeter, Mile, Foot, Inch, Yard |
| Weight / Mass | Kilogram, Gram, Milligram, Metric Ton, Pound, Ounce |
| Area | Square Meter, Square Kilometer, Square Centimeter, Square Foot, Square Inch, Acre, Hectare |
| Volume | Liter, Milliliter, Cubic Meter, US Gallon, US Quart, US Cup |
| Speed | Meter/Second, Kilometer/Hour, Mile/Hour, Foot/Second, Knot |
| Time | Second, Minute, Hour, Day, Week |
| Digital Storage | Byte, Kilobyte, Megabyte, Gigabyte, Terabyte, Kibibyte, Mebibyte, Gibibyte |

### ⏱️ 3. Stopwatch
- Start and stop timing.
- Record multiple laps.
- Display individual lap durations.
- Calculate total elapsed time.

### ⏳ 4. Countdown Timer
- Set hours, minutes, and seconds.
- Display remaining time.
- Automatically trigger an alarm when the countdown finishes.
- Audible notification support.

### 🕒 5. Digital Clock
- Display current date and time.
- 12-hour format.
- 24-hour format.
- Automatically refresh the display.

### 🔔 6. Alarm Clock
- Set a custom alarm.
- Use 24-hour time input.
- Automatically detect the scheduled time.
- Trigger an alarm notification.

## 🧰 Technologies Used

- **Programming Language:** C++
- **Language Standard:** C++17
- **Compiler:** GCC / MinGW
- **IDE:** Code::Blocks (optional)

### Standard Libraries

| Library | Purpose |
|---|---|
| `<iostream>` | Input and output |
| `<iomanip>` | Output formatting |
| `<chrono>` | Time measurement |
| `<thread>` | Threading and delays |
| `<ctime>` | Date and time |
| `<cmath>` | Mathematical operations |
| `<vector>` | Dynamic collections |
| `<atomic>` | Thread-safe state |
| `<string>` | String manipulation |

## ⚙️ Installation and Setup

### 1. Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/cpp-utility-toolkit.git
```

### 2. Navigate to the Project Directory

```bash
cd cpp-utility-toolkit
```

### 3. Compile the Source Code

Using GCC:

```bash
g++ main.cpp -o UtilityToolkit -std=c++17 -pthread
```

### 4. Run the Application

On Windows:

```bash
UtilityToolkit.exe
```

On Linux:

```bash
./UtilityToolkit
```

## 📂 Project Structure

```text
cpp-utility-toolkit/
│
├── main.cpp
├── README.md
└── LICENSE
```

## 🖥️ Application Menu

```text
==========================================
          C++ UTILITY TOOLKIT
                 v2.0
==========================================
  1. Temperature Converter
  2. Unit Converter
  3. Stopwatch
  4. Countdown Timer
  5. Digital Clock
  6. Alarm Clock
  7. About Application
  0. Exit
==========================================
Select an option:
```

## 🚧 Future Improvements

Planned enhancements include:

- [ ] Currency conversion using exchange rates.
- [ ] Stopwatch pause and resume functionality.
- [ ] Countdown timer pause and reset functionality.
- [ ] Multiple alarm scheduling.
- [ ] Customizable alarm sounds.
- [ ] Multiple time zones.
- [ ] Conversion history.
- [ ] File-based settings and preferences.
- [ ] Graphical User Interface (GUI).
- [ ] Improved modular project architecture.

## 🎯 Project Objectives

This project aims to strengthen practical C++ programming skills through:

- Functions and control structures.
- Mathematical operations and unit conversions.
- Standard Template Library (STL).
- Time handling with `<chrono>` and `<ctime>`.
- Multithreading concepts.
- Input validation and exception handling.
- Console-based user interface development.

## 👨‍💻 Author

**Nahian**

Computer Science and Engineering Student

GitHub: [@sabazmnah-web](https://github.com/sabazmnah-web)

## 📜 License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.

---

<p align="center">
  <b>Built with C++ | Designed for everyday utility.</b>
</p>

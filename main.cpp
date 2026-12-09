
#include <iostream>
#include <iomanip>
#include <chrono>
#include <thread>
#include <ctime>
#include <cmath>
#include <string>
#include <vector>
#include <atomic>
#include <limits>
#include <sstream>
#include <algorithm>

using namespace std;
using namespace chrono;

// ==========================================
// C++ UTILITY TOOLKIT v2.0
// ==========================================

const string APP_NAME = "C++ UTILITY TOOLKIT";
const string VERSION = "2.0";

// ==========================================
// INPUT FUNCTIONS
// ==========================================

void line() {
    cout << "\n------------------------------------------\n";
}

void header(const string& title) {
    line();
    cout << "  " << title << "\n";
    line();
}

void waitForEnter() {
    cout << "\nPress Enter to continue...";
    string temp;
    getline(cin, temp);
}

int getInt(const string& prompt, int minValue, int maxValue) {
    string input;

    while (true) {
        cout << prompt;
        getline(cin, input);

        try {
            size_t pos;
            int value = stoi(input, &pos);

            if (pos == input.size() &&
                value >= minValue && value <= maxValue) {
                return value;
            }
        }
        catch (...) {}

        cout << "Invalid input. Try again.\n";
    }
}

double getDouble(const string& prompt) {
    string input;

    while (true) {
        cout << prompt;
        getline(cin, input);

        try {
            size_t pos;
            double value = stod(input, &pos);

            if (pos == input.size() && isfinite(value)) {
                return value;
            }
        }
        catch (...) {}

        cout << "Please enter a valid number.\n";
    }
}

// ==========================================
// TIME FUNCTIONS
// ==========================================

tm getLocalTime() {
    time_t current = time(nullptr);
    tm result{};

#ifdef _WIN32
    localtime_s(&result, &current);
#else
    localtime_r(&current, &result);
#endif

    return result;
}

void showTime(bool use24Hour = true) {
    tm now = getLocalTime();

    cout << put_time(&now, "%A, %d %B %Y | ");

    if (use24Hour) {
        cout << put_time(&now, "%H:%M:%S");
    }
    else {
        cout << put_time(&now, "%I:%M:%S %p");
    }
}

// ==========================================
// 1. TEMPERATURE CONVERTER
// ==========================================

void temperatureConverter() {
    header("TEMPERATURE CONVERTER");

    cout << "1. Celsius\n";
    cout << "2. Fahrenheit\n";
    cout << "3. Kelvin\n";

    int from = getInt("Convert from: ", 1, 3);
    int to = getInt("Convert to: ", 1, 3);

    double value = getDouble("Enter temperature: ");

    // Convert source to Celsius.

    double celsius;

    if (from == 1)
        celsius = value;

    else if (from == 2)
        celsius = (value - 32.0) * 5.0 / 9.0;

    else
        celsius = value - 273.15;

    if (celsius < -273.15) {
        cout << "\nError: Temperature below absolute zero!\n";
        return;
    }

    // Convert Celsius to destination.

    double result;

    if (to == 1)
        result = celsius;

    else if (to == 2)
        result = (celsius * 9.0 / 5.0) + 32.0;

    else
        result = celsius + 273.15;

    const string units[] = {
        "", "Celsius", "Fahrenheit", "Kelvin"
    };

    cout << fixed << setprecision(2);

    cout << "\nResult: " << value << " " << units[from]
         << " = " << result << " " << units[to] << "\n";
}

// ==========================================
// 2. UNIT CONVERTER
// ==========================================

struct Unit {
    string name;
    double factor;
};

void unitConverter() {
    header("UNIT CONVERTER");

    vector<vector<Unit>> categories = {
        {
            {"Meter", 1},
            {"Kilometer", 1000},
            {"Centimeter", 0.01},
            {"Millimeter", 0.001},
            {"Mile", 1609.344},
            {"Foot", 0.3048},
            {"Inch", 0.0254},
            {"Yard", 0.9144}
        },
        {
            {"Kilogram", 1},
            {"Gram", 0.001},
            {"Milligram", 0.000001},
            {"Metric Ton", 1000},
            {"Pound", 0.45359237},
            {"Ounce", 0.028349523125}
        },
        {
            {"Square Meter", 1},
            {"Square Kilometer", 1000000},
            {"Square Centimeter", 0.0001},
            {"Square Foot", 0.09290304},
            {"Square Inch", 0.00064516},
            {"Acre", 4046.8564224},
            {"Hectare", 10000}
        },
        {
            {"Liter", 1},
            {"Milliliter", 0.001},
            {"Cubic Meter", 1000},
            {"Gallon (US)", 3.785411784},
            {"Quart (US)", 0.946352946},
            {"Cup (US)", 0.2365882365}
        },
        {
            {"Meter/Second", 1},
            {"Kilometer/Hour", 1.0 / 3.6},
            {"Mile/Hour", 0.44704},
            {"Foot/Second", 0.3048},
            {"Knot", 0.5144444444}
        },
        {
            {"Second", 1},
            {"Minute", 60},
            {"Hour", 3600},
            {"Day", 86400},
            {"Week", 604800}
        },
        {
            {"Byte", 1},
            {"Kilobyte", 1000},
            {"Megabyte", 1000000},
            {"Gigabyte", 1000000000},
            {"Terabyte", 1000000000000.0},
            {"Kibibyte", 1024},
            {"Mebibyte", 1048576},
            {"Gibibyte", 1073741824}
        }
    };

    const string categoryNames[] = {
        "Length",
        "Weight / Mass",
        "Area",
        "Volume",
        "Speed",
        "Time",
        "Digital Storage"
    };

    for (int i = 0; i < 7; i++) {
        cout << i + 1 << ". " << categoryNames[i] << "\n";
    }

    int category = getInt("\nSelect category: ", 1, 7) - 1;

    cout << "\nAvailable Units:\n";

    for (int i = 0; i < (int)categories[category].size(); i++) {
        cout << i + 1 << ". "
             << categories[category][i].name << "\n";
    }

    int count = categories[category].size();

    int from = getInt("\nConvert from: ", 1, count) - 1;
    int to = getInt("Convert to: ", 1, count) - 1;

    double value = getDouble("Enter value: ");

    if (category == 1 || category == 3 ||
        category == 5 || category == 6) {
        if (value < 0) {
            cout << "Negative values are not accepted here.\n";
            return;
        }
    }

    double baseValue =
        value * categories[category][from].factor;

    double result =
        baseValue / categories[category][to].factor;

    cout << fixed << setprecision(6);

    cout << "\n" << value << " "
         << categories[category][from].name
         << " = " << result << " "
         << categories[category][to].name << "\n";

    cout << "\nNote: Digital storage uses both decimal "
         << "(1000-based) and binary (1024-based) units.\n";
}

// ==========================================
// 3. STOPWATCH
// ==========================================

void stopwatch() {
    header("STOPWATCH");

    cout << "Press Enter to START.\n";
    string input;
    getline(cin, input);

    auto start = steady_clock::now();
    auto previousLap = start;

    vector<double> laps;

    cout << "\nStopwatch started!\n";
    cout << "Press Enter to record a lap.\n";
    cout << "Type Q and press Enter to stop.\n";

    while (true) {
        getline(cin, input);

        if (input == "q" || input == "Q") {
            break;
        }

        auto now = steady_clock::now();

        double lap = duration<double>(
            now - previousLap
        ).count();

        double total = duration<double>(
            now - start
        ).count();

        laps.push_back(lap);
        previousLap = now;

        cout << fixed << setprecision(3);
        cout << "Lap " << laps.size()
             << ": " << lap << " seconds"
             << " | Total: " << total << " seconds\n";
    }

    auto end = steady_clock::now();

    double total = duration<double>(
        end - start
    ).count();

    cout << "\nSTOPWATCH SUMMARY\n";
    cout << "Total elapsed time: "
         << fixed << setprecision(3)
         << total << " seconds\n";

    if (!laps.empty()) {
        cout << "\nLap Records:\n";

        for (int i = 0; i < (int)laps.size(); i++) {
            cout << "Lap " << i + 1 << ": "
                 << laps[i] << " seconds\n";
        }
    }
}

// ==========================================
// 4. COUNTDOWN TIMER
// ==========================================

void countdownTimer() {
    header("COUNTDOWN TIMER");

    int hours = getInt("Hours: ", 0, 999);
    int minutes = getInt("Minutes: ", 0, 59);
    int secs = getInt("Seconds: ", 0, 59);

    long long total =
        hours * 3600LL + minutes * 60LL + secs;

    if (total == 0) {
        cout << "Timer must be greater than zero.\n";
        return;
    }

    cout << "\nCountdown started!\n";

    auto deadline = steady_clock::now()
                    + chrono::seconds(total);

    while (true) {
        auto remaining =
            duration_cast<chrono::seconds>(
                deadline - steady_clock::now()
            ).count();

        if (remaining < 0)
            remaining = 0;

        int h = remaining / 3600;
        int m = (remaining % 3600) / 60;
        int s = remaining % 60;

        cout << "\rRemaining: "
             << setfill('0') << setw(2) << h << ":"
             << setw(2) << m << ":"
             << setw(2) << s << flush;

        if (remaining == 0)
            break;

        this_thread::sleep_for(
            chrono::milliseconds(200)
        );
    }

    cout << "\n\n";
    cout << "====================================\n";
    cout << "          TIME IS UP!\n";
    cout << "====================================\n";

    cout << "\a";
    cout.flush();

    cout << "\nCOUNTDOWN ALARM ACTIVATED!\n";

    for (int i = 0; i < 15; i++) {
        cout << "\a";
        cout.flush();

        this_thread::sleep_for(
            chrono::milliseconds(500)
        );
    }

    cout << "\nAlarm completed!\n";
}

// ==========================================
// 5. DIGITAL CLOCK
// ==========================================

void digitalClock() {
    header("DIGITAL CLOCK");

    cout << "1. 24-hour format\n";
    cout << "2. 12-hour format\n";

    int format = getInt("Choose format: ", 1, 2);

    atomic<bool> running(true);

    cout << "\nPress Enter to close the clock.\n\n";

    thread inputThread([&running]() {
        string input;
        getline(cin, input);
        running = false;
    });

    while (running) {
        cout << "\r";

        showTime(format == 1);

        cout << "                         " << flush;

        this_thread::sleep_for(milliseconds(250));
    }

    inputThread.join();

    cout << "\nClock closed.\n";
}

// ==========================================
// 6. ALARM CLOCK
// ==========================================

void alarmClock() {
    header("ALARM CLOCK");

    cout << "Enter alarm time in 24-hour format.\n";

    int hour = getInt("Hour (0-23): ", 0, 23);
    int minute = getInt("Minute (0-59): ", 0, 59);
    int second = getInt("Second (0-59): ", 0, 59);

    tm target = getLocalTime();

    target.tm_hour = hour;
    target.tm_min = minute;
    target.tm_sec = second;

    target.tm_isdst = -1;

    time_t alarmTime = mktime(&target);

    if (alarmTime == -1) {
        cout << "Unable to set alarm.\n";
        return;
    }

    if (alarmTime <= time(nullptr)) {
        target.tm_mday++;
        alarmTime = mktime(&target);
    }

    cout << "\nAlarm successfully scheduled!\n";
    cout << "Target: " << put_time(&target, "%Y-%m-%d %H:%M:%S")
         << "\n";

    cout << "Press Enter to cancel the alarm.\n";

    atomic<bool> running(true);

    thread inputThread([&running]() {
        string input;
        getline(cin, input);
        running = false;
    });

    bool triggered = false;

    while (running) {
        time_t now = time(nullptr);

        if (now >= alarmTime) {
            triggered = true;
            break;
        }

        cout << "\rCurrent Time: ";
        showTime();
        cout << "          " << flush;

        this_thread::sleep_for(milliseconds(250));
    }

    running = false;
    inputThread.join();

    if (triggered) {
        cout << "\n\n";
        cout << "**************************************\n";
        cout << "           ALARM RINGING!\n";
        cout << "**************************************\n";

        for (int i = 0; i < 20; i++) {
            cout << "\a";
            cout.flush();
            this_thread::sleep_for(milliseconds(500));
        }
    }
    else {
        cout << "\nAlarm cancelled.\n";
    }
}

// ==========================================
// ABOUT SECTION
// ==========================================

void about() {
    header("ABOUT THIS APPLICATION");

    cout << APP_NAME << "\n";
    cout << "Version: " << VERSION << "\n";
    cout << "Language: C++\n";
    cout << "Standard: C++17\n\n";

    cout << "Available Modules:\n";
    cout << "1. Temperature Converter\n";
    cout << "2. Unit Converter\n";
    cout << "3. Stopwatch\n";
    cout << "4. Countdown Timer\n";
    cout << "5. Digital Clock\n";
    cout << "6. Alarm Clock\n";

    cout << "\nDeveloped as a C++ learning project.\n";
}

// ==========================================
// MAIN MENU
// ==========================================

void mainMenu() {
    cout << "\n";
    cout << "==========================================\n";
    cout << "          " << APP_NAME << "\n";
    cout << "                 v" << VERSION << "\n";
    cout << "==========================================\n";

    cout << "  1. Temperature Converter\n";
    cout << "  2. Unit Converter\n";
    cout << "  3. Stopwatch\n";
    cout << "  4. Countdown Timer\n";
    cout << "  5. Digital Clock\n";
    cout << "  6. Alarm Clock\n";
    cout << "  7. About Application\n";
    cout << "  0. Exit\n";

    cout << "==========================================\n";
}

// ==========================================
// MAIN FUNCTION
// ==========================================

int main() {
    while (true) {
        mainMenu();

        int choice = getInt("Select an option: ", 0, 7);

        switch (choice) {
            case 1:
                temperatureConverter();
                break;

            case 2:
                unitConverter();
                break;

            case 3:
                stopwatch();
                break;

            case 4:
                countdownTimer();
                break;

            case 5:
                digitalClock();
                break;

            case 6:
                alarmClock();
                break;

            case 7:
                about();
                break;

            case 0:
                cout << "\nThank you for using "
                     << APP_NAME << "!\n";
                cout << "Goodbye!\n";
                return 0;
        }

        waitForEnter();
    }

    return 0;
}

/*
Original Code:-

#include <iostream>
#include <stdlib.h>
#include <ctime>
#include <cmath>
using namespace std;

class investment
{
private:
    int num;
    int investment = 10000;

public:
    void stocks();
    void crypto();
    void gold();
};

void investment::stocks()
{
    double annual;
    double r = 0.11;
    cout << "Enter how much years do you want invest:" << endl;
    cin >> num;

    annual = investment * pow((1 + r), num);
    cout << "Final investment value = " << annual << endl;
    
    int risk = rand() % 21 - 10;

    if (risk < 0)
    {
        cout << "Market Crashed!" << endl;
    }
    else
    {
        cout << "Market made profit!" << endl;
    }
    annual = annual + (annual * risk / 100.0);

    cout << "Market fluctuation : " << risk << "%" << endl;

    cout << "Final investment value = " << annual << endl;
}

void investment::crypto()
{
    double annual;
    double r = 0.15;
    cout << "Enter how much years do you want invest:" << endl;
    cin >> num;

    annual = investment * pow((1 + r), num);
    cout << "Final investment value = " << annual << endl;

    int risk = rand() % 41 - 20;
    if (risk < 0)
    {
        cout << "Market Crashed!" << endl;
    }
    else
    {
        cout << "Market made profit!" << endl;
    }
    annual = annual + (annual * risk / 100.0);

    cout << "Market fluctuation : " << risk << "%" << endl;

    cout << "Final investment value = " << annual << endl;
}

void investment::gold()
{
    double annual;
    double r = 0.10;
    cout << "Enter how much years do you want invest:" << endl;
    cin >> num;

    annual = investment * pow((1 + r), num);
    cout << "Final investment value = " << annual << endl;

    int risk = rand() % 11 - 5;
    if (risk < 0)
    {
        cout << "Market Crashed!" << endl;
    }
    else
    {
        cout << "Market made profit!" << endl;
    }
    annual = annual + (annual * risk / 100.0);

    cout << "Market fluctuation : " << risk << "%" << endl;

    cout << "Final investment value = " << annual << endl;
}

int main()
{
    investment in;
    int money;
    cout << "Different investment options:" << endl
         << "1.Stocks" << endl
         << "2.Crypto" << endl
         << "3.Gold" << endl;
    cout << "In which option will you invest your money??"<<endl;
    cin >> money;
    srand(time(0));

    switch (money)
    {
    case 1:
        in.stocks();
        break;
    case 2:
        in.crypto();
        break;

    case 3:
        in.gold();
        break;
    default:
        cout << "Error!" << endl
             << "Please enter correct option number!" << endl;
        break;
    }

    return 0;
}

# 👋 Hello, I'm Tarun Yadav

I am an aspiring Software Engineer specializing in low-latency systems development and financial engineering. I focus on writing highly optimized, memory-efficient code.

## 🛠️ Technical Skill Stack
- **Languages**: C++, Python, C
- **Core Focus**: Data Structures & Algorithms, Object-Oriented Design, Memory Management
- **Developer Ecosystem**: Git, GitHub, Linux, VS Code

## 📈 Active Technical Projects
- **[Investment Simulator (C++)](https://github.com)**: Refactored CLI financial application featuring real-time capital injection and pseudorandom market volatility modeling.

## 🎯 Professional Milestones
- **Target**: Quantitative Software Engineering Internship (Summer 2027)
- **LeetCode / HackerRank Tracker**: Actively optimizing algorithmic runtime complexities daily.*/

/**
 * @file investment_simulator.cpp
 * @brief Simple Investment Simulator using Compound Interest and Random Market Risk.
 * @details Simulates investment growth across Stocks, Crypto, and Gold using a 
 * fixed principal amount, user-defined duration, and randomized market volatility.
 */

// New Code with Modifications

#include <iostream>
#include <cstdlib> // Replaced <stdlib.h> with modern C++ standard library header
#include <ctime>   // Used for seeding the random number generator
#include <cmath>   // Used for the pow() function to calculate compound interest

using namespace std;

/**
 * @class Investment
 * @brief Handles investment calculations and risk management for different assets.
 */
class Investment {
private:
    int yearsToInvest;      ///< Stores the duration of the investment in years
    double principalAmount; ///< The initial sum of money invested (set to 10,000)

public:
    /**
     * @brief Constructor to initialize the principal investment amount.
     */
    Investment() {
        principalAmount = 10000.0;
        yearsToInvest = 0;
    }

    // Member function prototypes
    void simulateStocks();
    void simulateCrypto();
    void simulateGold();
};

/**
 * @brief Simulates Stock Market Investment.
 * Expected steady growth: 11% Annual Return.
 * Market Risk Volatility: -10% to +10%.
 */
void Investment::simulateStocks() {
    double finalValue;
    double interestRate = 0.11; // 11% compound interest rate

    cout << "Enter how many years you want to invest: " << endl;
    cin >> yearsToInvest;

    // Calculate standard compound interest: A = P * (1 + r)^t
    finalValue = principalAmount * pow((1 + interestRate), yearsToInvest);
    cout << "\n--- Compound Growth Stage ---" << endl;
    cout << "Projected investment value before risk: $" << finalValue << endl;

    // Generate random risk factor between -10 and +10
    int riskFactor = rand() % 21 - 10; 

    cout << "\n--- Market Volatility Stage ---" << endl;
    if (riskFactor < 0) {
        cout << "Status: Market Crashed!" << endl;
    } else {
        cout << "Status: Market made a profit!" << endl;
    }

    // Apply the random market fluctuation percentage to the final value
    finalValue = finalValue + (finalValue * riskFactor / 100.0);
    
    cout << "Market fluctuation: " << riskFactor << "%" << endl;
    cout << "Final actual investment value: $" << finalValue << endl;
}

/**
 * @brief Simulates Cryptocurrency Investment.
 * Expected high growth: 15% Annual Return.
 * Market Risk Volatility: -20% to +20% (High Risk).
 */
void Investment::simulateCrypto() {
    double finalValue;
    double interestRate = 0.15; // 15% compound interest rate

    cout << "Enter how many years you want to invest: " << endl;
    cin >> yearsToInvest;

    // Calculate standard compound interest: A = P * (1 + r)^t
    finalValue = principalAmount * pow((1 + interestRate), yearsToInvest);
    cout << "\n--- Compound Growth Stage ---" << endl;
    cout << "Projected investment value before risk: $" << finalValue << endl;

    // Generate random risk factor between -20 and +20
    int riskFactor = rand() % 41 - 20; 

    cout << "\n--- Market Volatility Stage ---" << endl;
    if (riskFactor < 0) {
        cout << "Status: Market Crashed!" << endl;
    } else {
        cout << "Status: Market made a profit!" << endl;
    }

    // Apply the random market fluctuation percentage to the final value
    finalValue = finalValue + (finalValue * riskFactor / 100.0);
    
    cout << "Market fluctuation: " << riskFactor << "%" << endl;
    cout << "Final actual investment value: $" << finalValue << endl;
}

/**
 * @brief Simulates Gold Investment.
 * Expected conservative growth: 10% Annual Return.
 * Market Risk Volatility: -5% to +5% (Low Risk / Safe Haven).
 */
void Investment::simulateGold() {
    double finalValue;
    double interestRate = 0.10; // 10% compound interest rate

    cout << "Enter how many years you want to invest: " << endl;
    cin >> yearsToInvest;

    // Calculate standard compound interest: A = P * (1 + r)^t
    finalValue = principalAmount * pow((1 + interestRate), yearsToInvest);
    cout << "\n--- Compound Growth Stage ---" << endl;
    cout << "Projected investment value before risk: $" << finalValue << endl;

    // Generate random risk factor between -5 and +5
    int riskFactor = rand() % 11 - 5; 

    cout << "\n--- Market Volatility Stage ---" << endl;
    if (riskFactor < 0) {
        cout << "Status: Market Crashed!" << endl;
    } else {
        cout << "Status: Market made a profit!" << endl;
    }

    // Apply the random market fluctuation percentage to the final value
    finalValue = finalValue + (finalValue * riskFactor / 100.0);
    
    cout << "Market fluctuation: " << riskFactor << "%" << endl;
    cout << "Final actual investment value: $" << finalValue << endl;
}

/**
 * @brief Main execution thread.
 * Displays the investment menu, captures input, and executes the selected asset routine.
 */
int main() {
    Investment userInvestment;
    int menuChoice;

    // Seed the random number generator using the current system time
    srand(static_cast<unsigned int>(time(0)));

    // Display the Asset Allocation Menu
    cout << "=====================================" << endl;
    cout << "     INVESTMENT SIMULATOR MENU       " << endl;
    cout << "=====================================" << endl;
    cout << "1. Stocks (Moderate Growth, Moderate Risk)" << endl;
    cout << "2. Crypto (High Growth, High Risk)" << endl;
    cout << "3. Gold   (Conservative Growth, Low Risk)" << endl;
    cout << "In which option will you invest your money? (1-3): ";
    cin >> menuChoice;

    // Process user selection
    switch (menuChoice) {
        case 1:
            userInvestment.simulateStocks();
            break;
        case 2:
            userInvestment.simulateCrypto();
            break;
        case 3:
            userInvestment.simulateGold();
            break;
        default:
            cout << "\n[ERROR] Invalid option entered! Please restart and choose 1, 2, or 3." << endl;
            break;
    }

    return 0;
}

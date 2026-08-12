/**
 * @file investment_engine.cpp
 * @brief Enterprise Investment Simulator with Persistent Data Logging.
 * @version 3.0
 * @details Utilizes Object-Oriented Polymorphism, explicit file streams, 
 * data persistence pipelines, and robust stream safety validation.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
#include <memory>
#include <fstream>  // Required for professional file logging
#include <limits>   // Required to clear invalid stream states

using namespace std;

/**
 * @class Asset
 * @brief Abstract Base Class serving as the core engine for all investment types.
 */
class Asset {
protected:
    string assetName;       ///< Human-readable name of the asset type
    double interestRate;    ///< Base compound interest rate per year
    int minRisk;            ///< Worst-case market crash fluctuation percentage
    int riskRange;          ///< Total range size for the random math generator
    double principalAmount; ///< Dynamically configured base investment amount

public:
    /**
     * @brief Core Constructor to establish specific asset performance boundaries.
     */
    Asset(string name, double rate, int minR, int maxR, double initialCapital) {
        assetName = name;
        interestRate = rate;
        minRisk = minR;
        riskRange = (maxR - minR) + 1;
        principalAmount = initialCapital;
    }

    virtual ~Asset() = default;

    /**
     * @brief Processes simulation arithmetic and outputs execution logs to a persistent file.
     * @param logFile Shared output file stream reference.
     */
    void simulateAndLog(ofstream& logFile) {
        int yearsToInvest = 0;
        
        cout << "\n>>> " << assetName << " Simulation Profile <<<" << endl;
        cout << "Enter target investment duration (Years): ";
        
        // Fail-safe validation loop for numeric integers
        while (!(cin >> yearsToInvest) || yearsToInvest <= 0) {
            cout << "[INVALID] Please enter a valid number of years greater than 0: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Phase 1: Pure Compound Math Execution
        double projectedValue = principalAmount * pow((1.0 + interestRate), yearsToInvest);
        cout << "\n--- Fixed Yield Progression ---" << endl;
        cout << "Projected base value before market risk: $" << projectedValue << endl;

        // Phase 2: Structural Risk Volatility Calculations
        int riskFactor = (rand() % riskRange) + minRisk;

        cout << "\n--- Macro Volatility Phase ---" << endl;
        if (riskFactor < 0) {
            cout << "Market Status: Bearish / Capital Contraction" << endl;
        } else {
            cout << "Market Status: Bullish / Capital Accumulation" << endl;
        }

        double finalValue = projectedValue + (projectedValue * riskFactor / 100.0);
        
        cout << "Calculated Volatility Factor: " << riskFactor << "%" << endl;
        cout << "Final Realized Asset Value   : $" << finalValue << endl;
        cout << "==========================================================" << endl;

        // Phase 3: Writing Structural Records to Ledger File
        if (logFile.is_open()) {
            logFile << "Asset Category      : " << assetName << "\n"
                    << "Initial Principal   : $" << principalAmount << "\n"
                    << "Duration Structured : " << yearsToInvest << " Year(s)\n"
                    << "Expected Yield Rate : " << (interestRate * 100) << "%\n"
                    << "Delta Volatility    : " << riskFactor << "%\n"
                    << "Final Ending Balance: $" << finalValue << "\n"
                    << "----------------------------------------------------------\n";
        }
    }
};

class Stocks : public Asset {
public:
    Stocks(double capital) : Asset("Equities (Stocks)", 0.11, -10, 10, capital) {}
};

class Crypto : public Asset {
public:
    Crypto(double capital) : Asset("Cryptocurrency Asset", 0.15, -20, 20, capital) {}
};

class Gold : public Asset {
public:
    Gold(double capital) : Asset("Commodities (Gold)", 0.10, -5, 5, capital) {}
};

int main() {
    int menuChoice;
    double userCapital = 0.0;
    const string ledgerFilename = "investment_ledger.txt";

    srand(static_cast<unsigned int>(time(0)));

    cout << "==========================================================" << endl;
    cout << "     ENTERPRISE PORTFOLIO INVESTMENT SIMULATOR            " << endl;
    cout << "==========================================================" << endl;
    
    cout << "Enter total deployment capital amount ($USD): ";
    // Fail-safe validation loop for numeric capital allocations
    while (!(cin >> userCapital) || userCapital < 1.0) {
        cout << "[INVALID] Principal cannot be text or below $1.00. Re-enter: $";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\nSelect Targeted Allocation Profile:" << endl;
    cout << "1. Equities / Stocks (Moderate Growth, Moderate Risk)" << endl;
    cout << "2. Cryptocurrency   (Aggressive Growth, High Risk)" << endl;
    cout << "3. Physical Gold     (Defensive Preservation, Low Risk)" << endl;
    cout << "Enter asset selection index (1-3): ";
    cin >> menuChoice;

    unique_ptr<Asset> activeAsset = nullptr;

    switch (menuChoice) {
        case 1:
            activeAsset = make_unique<Stocks>(userCapital);
            break;
        case 2:
            activeAsset = make_unique<Crypto>(userCapital);
            break;
        case 3:
            activeAsset = make_unique<Gold>(userCapital);
            break;
        default:
            cout << "\n[CRITICAL ERROR] Option out of scope. Process Aborted." << endl;
            return 1;
    }

    // Try-Catch runtime file handling for professional data integrity
    try {
        // Open file in Append Mode so previous runs are not erased
        ofstream logFile(ledgerFilename, ios::app);
        
        if (!logFile) {
            throw runtime_error("IO Error: Failed to open external storage ledger.");
        }

        activeAsset->simulateAndLog(logFile);
        
        cout << "[SUCCESS] Run metrics safely recorded to disk at: '" << ledgerFilename << "'" << endl;
        
        // File automatically flushes and closes upon scope exit via RAII
    } 
    catch (const exception& e) {
        cerr << "\n[EXCEPTION EXPOSED] " << e.what() << endl;
        return 1;
    }

    return 0;
}

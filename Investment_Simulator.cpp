/*#include <iostream>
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

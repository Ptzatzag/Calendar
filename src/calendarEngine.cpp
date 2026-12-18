#include <iostream>
#include "calendarEng.h"

void enterMonth()
{
    std::cout << "Enter month: \n";
    int month{};
    std::cin >> month;
    
    bool flag{true};
    while (flag)
    {
        if (month >= 1 && month <= 12)
            flag = false;
        else
        {
            std::cout << "Month should be in the range of 1 to 12.\nPlease try again.\n ";
            std::cin >> month;
        }
        


    }
}

void enterYear()
{
    std::cout << "Enter year: \n";
    int year{};
    std::cin >> year;    

    while (year<2026)
    {
        std::cout << "Year should be in the present or future!\nPlease try again.\n";
        std::cin >> year;

    }
}


int daysInMonth(int month, int year)
{
    int days{};

    switch(month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        days = 31;
        return days;
    case 4:
    case 6:
    case 9:
    case 11:
        days = 30;
        return days;
    case 2:
    {
        if ((days == 28 && (year % 4 == 0 && year % 100 != 0)) || year % 400 == 0)
        {
            days = 29;
        }
        else
        {
            days = 28;
        }
        return days;
    }

    }
    return days;
}


int firstDayOfMonth(int month, int year, int elapsedDays)
{
    constexpr int referenceWeekDay{3};
    
    
    int days{daysInMonth(month, year)};

    int weekday{(referenceWeekDay + elapsedDays) % 7};

    return weekday;
}

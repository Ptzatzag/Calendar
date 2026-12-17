#include <iostream>
#include "leapYear.h"


int monthDays(int month)
{
    int days{};

    switch(month)
    {
    case 1:
        days = 31;
        return;
    case 2:
        days =28;
        return;
    case 3:
        days = 31;
        return;
    case 4:
        days = 30;
        return;
    case 5:
        days = 31;
        return;
    case 6:
        days = 30;
        return;
    case 7:
        days = 31;
        return;
    case 8:
        days = 31;
        return;
    case 9:
        days = 30;
        return;
    case 10:
        days = 31;
        return;
    case 11:
        days = 30;
        return;
    case 12:
        days = 31;
        return;
    }

    if (days == 28)
    {
        // use the leapYear function to determine the days on February

    }


    return days;
}

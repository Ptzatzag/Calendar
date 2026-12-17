#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

std::unordered_map<std::string, int> leapYears(int year)
{
    std::unordered_map<std::string, int> monthsDaysMap = {
        {"January",   31},
        {"February",  28},
        {"March",     31},
        {"April",     30},
        {"May",       31},
        {"June",      30},
        {"July",      31},
        {"August",    31},
        {"September", 30},
        {"October",   31},
        {"November",  30},
        {"December",  31}
    };

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        monthsDaysMap["February"] = 29;
    }


    return monthsDaysMap;
}

#include <iostream>



int main()
{
    
    std::cout << "Enter year: \n";
    int year{};
    std::cin >> year;    

    if (year < 2026)
    {
        std::cout << "Year should be in the present or future!\nPlease try again.\n";
        std::cin >> year;
    }

    std::cout << "Enter month: \n";
    int month{};
    std::cin >> month;
    
    bool flag{true};
    while (flag)
    {
        std::cout << "Month should be in the range of 1 to 12.\nPlease try again.\n ";
        std::cin >> month;
        if (month >= 1 && month <= 12)
            flag = false;
    }

    if (month >= 1 && month <= 12)
    {
        std::cout <<month << '\n';
        std::cout << "The year is:\t" << year << "\tof\t" << month << '\n'; 
    }
        
    

    
    // Call leap year to determine if February needs to be longer
    // Then call monthDays to output the number of days within the current month


    return 0;
}

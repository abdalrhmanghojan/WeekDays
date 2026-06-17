#include <iostream>
#include <string>
using namespace std;
enum enWeekDays{ sun = 1, mon = 2, tue = 3, wen = 4, thu = 5, fri = 6, sat = 7 };
void ShowWeekDays()
{
    cout << "************************************************\n";
    cout << "                    Weekdays                    \n";
    cout << "************************************************\n";
    cout << "1: Sunday\n";
    cout << "2: Monday\n";
    cout << "3: Tuesday\n";
    cout << "4: Wenesday\n";
    cout << "5: Thursday\n";
    cout << "6: Friday\n";
    cout << "7: Sauterday\n";
    cout << "************************************************\n";
    cout << "Please enter number of day ? \n";
}
enWeekDays ReadWeekDays()
{
    enWeekDays WeekDays;
    int Wd;
    cin >> Wd;
    return (enWeekDays)Wd;
}
string IfGetWeekdays(enWeekDays WeekDays)
{
    switch (WeekDays)
    {
    case enWeekDays::sun:
        return "Sunday";
        break;
    case enWeekDays::mon:
        return "Monday";
        break;
    case enWeekDays::tue:
        return "Tuesday";
        break;
    case enWeekDays::wen:
        return "Wenesday";
        break;
    case enWeekDays::thu:
        return "Thuesday";
        break;
    case enWeekDays::fri:
        return "Friday";
        break;
    case enWeekDays::sat:
        return "Staerday";
        break;

    default:
        return "It not from week days ! ";
        break;
    }
}
int main()
{
    ShowWeekDays();
    cout << "Today is : " << IfGetWeekdays(ReadWeekDays()) << endl;
    return 0;
}



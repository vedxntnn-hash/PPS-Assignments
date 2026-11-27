#include <stdio.h>

int main(void)
{
    int year;

    const char *monthNames[12] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };

    int daysInMonth[12] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    printf("Enter the year: ");

    if (scanf("%d", &year) != 1 || year < 1) {
        printf("Please enter a valid year greater than 0.\n");
        return 1;
    }

    int leapYear =
        (year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0);

    if (leapYear) {
        daysInMonth[1] = 29;
    }

    /*
       Weekday values: Sunday = 0, Monday = 1, ..., Saturday = 6.
       In the Gregorian calendar, year 1 began on a Monday.
    */
    long long previousYear = year - 1;
    int firstDay =
        (int)((previousYear
             + previousYear / 4
             - previousYear / 100
             + previousYear / 400
             + 1) % 7);

    printf("\nCalendar for %d%s\n",
           year, leapYear ? " (Leap Year)" : "");

    for (int month = 0; month < 12; month++) {
        printf("\n      %s %d\n", monthNames[month], year);
        printf(" Sun Mon Tue Wed Thu Fri Sat\n");

        for (int space = 0; space < firstDay; space++) {
            printf("    ");
        }

        for (int day = 1; day <= daysInMonth[month]; day++) {
            printf("%4d", day);

            if ((firstDay + day) % 7 == 0) {
                printf("\n");
            }
        }

        firstDay = (firstDay + daysInMonth[month]) % 7;

        if ((firstDay + daysInMonth[month]) % 7 != 0) {
            printf("\n");
        }
    }

    return 0;
}

#include <stdio.h>
#include <time.h>

int main() {
    int year, m, day, s, startDay;
    char *months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    printf("Enter year: ");
    scanf("%d", &year);

    // Check leap year using Gregorian rules
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        daysInMonth[1] = 29;
    }

    // Find the first weekday of January 1 using <time.h>
    struct tm t = {0};
    t.tm_year = year - 1900;
    t.tm_mon = 0;   // January
    t.tm_mday = 1;  // 1st day
    mktime(&t);
    startDay = t.tm_wday;  // 0 = Sun, 1 = Mon, ..., 6 = Sat

    // Print month-by-month calendar
    for (m = 0; m < 12; m++) {
        printf("\n------------ %s %d ------------\n", months[m], year);
        printf("Sun Mon Tue Wed Thu Fri Sat\n");

        // Print starting spaces before day 1
        for (s = 0; s < startDay; s++) {
            printf("    ");
        }

        // Print all days of the current month
        for (day = 1; day <= daysInMonth[m]; day++) {
            printf("%3d ", day);
            startDay++;
            if (startDay == 7) {
                startDay = 0;
                printf("\n");
            }
        }
        if (startDay != 0) {
            printf("\n");
        }
    }

    return 0;
}
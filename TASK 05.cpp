#include <stdio.h>
int main() {
    int dayReading, total = 0;
    int longest = 0, shortest = 10000;
    int longestDay = 0, shortestDay = 0;
    int goalCount = 0, over45Count = 0;
    int daysRead = 0;
    char *dayNames[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    for (int i = 0; i < 7; i++) {
        printf("Enter reading time (in minutes) for %s: ", dayNames[i]);
        scanf("%d", &dayReading);

        total += dayReading;

        if (dayReading > 0)
            daysRead++;

        if (dayReading > longest) {
            longest = dayReading;
            longestDay = i;
        }

        if (dayReading < shortest) {
            shortest = dayReading;
            shortestDay = i;
        }

        if (dayReading >= 20)
            goalCount++;
        if (dayReading > 45)
            over45Count++;
    }

    int totalHours = total / 60;
    int totalMinutes = total % 60;

    float average = total / 7.0;

    float consistency = (daysRead / 7.0) * 100;

    printf("\n----- Weekly Reading Report -----\n");
    printf("Total reading time: %d hours and %d minutes\n", totalHours, totalMinutes);
    printf("Average daily reading time: %.2f minutes\n", average);
    printf("Longest session: %d minutes on %s\n", longest, dayNames[longestDay]);
    printf("Shortest session: %d minutes on %s\n", shortest, dayNames[shortestDay]);
    printf("Days with at least 20 minutes: %d\n", goalCount);
    printf("Days with more than 45 minutes: %d\n", over45Count);
    printf("Reading consistency: %.2f%%\n", consistency);

    printf("\nMotivational Feedback: ");
    if (goalCount == 7) {
        printf("Excellent! You met your daily goal every day. Keep it up!\n");
    } else if (goalCount >= 4) {
        printf("Good job! You are building a strong reading habit. Try to reach your goal daily!\n");
    } else {
        printf("Don't worry! Start small and keep improving. Every minute counts!\n");
    }

    return 0;
}

	
	
	

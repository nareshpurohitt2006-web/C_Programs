#include <stdio.h>

int main() {
    int hours, minutes, seconds;
    long total_seconds;

    printf("Enter time (hours minutes seconds): ");
    scanf("%d %d %d", &hours, &minutes, &seconds);

    total_seconds = (hours * 3600L) + (minutes * 60L) + seconds;

    printf("\nTotal Seconds = %ld\n", total_seconds);

    return 0;
}

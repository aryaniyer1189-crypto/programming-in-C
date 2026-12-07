#include <stdio.h>
int main(void) {
    int day;
    scanf("%d", &day);
    switch (day) {
        case 0: puts("Sunday"); break;
        case 1: puts("Monday"); break;
        case 2: puts("Tuesday"); break;
        case 3: puts("Wednesday"); break;
        case 4: puts("Thursday"); break;
        case 5: puts("Friday"); break;
        case 6: puts("Saturday"); break;
        default: puts("Invalid weekday number");
    }
    return 0;
}

#include <stdio.h>

#define DAYSOFWEEK            \
    X(MONDAY, "Monday")       \
    X(TUESDAY, "Tuesday")     \
    X(WEDNESDAY, "Wednesday") \
    X(THURSDAY, "Thursday")   \
    X(FRIDAY, "Friday")       \
    X(SATURDAY, "Saturday")   \
    X(SUNDAY, "Sunday")

typedef enum {
#define X(item, name) item,
    DAYSOFWEEK
#undef X
        DOW_COUNT
} DayOfWeek;

const char* dow_to_str[] = {
#define X(item, name) name,
    DAYSOFWEEK
#undef X
};

int main(void)
{
    DayOfWeek monday = MONDAY;
    printf("%s\n\n", dow_to_str[monday]);

    for (int i = 0; i < DOW_COUNT; i++)
    {
        printf("%s\n", dow_to_str[i]);
    }

    return 0;
}

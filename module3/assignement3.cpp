#include <studio.h>
#include <string.h>

#define SIZE 48

struct seat
{
    int taken;
    char first[20];
    char last[20];
};
void setup(struct seat s[])
{
    int i;
    for (i = 0; i < size; i++)
    {
        s[i].taken = 0;
        strcpy(s[i].first, "");
        strcpy(s[i].last, "");
    }
}
void emptyCount(struct Seat s[])
{
    int i, count = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (s[i].taken == 0)
            count++;
    }
    printf("Number of empty seat: %d\n", count);
}
void emptyList(struct seat s[])
{
    int i;
    printf("Empty seats:\n");
    for (i = 0; i < SIZE; i++)
        if (s[i].taken == 0)
            printf("%d\n", i + 1);
}
void seatsAssigned(struct seat s[])
{
    int seat;
    printf("Seat number: ");
    scanf("%d", &seat);

    if (seat == 0)
        return;
    if (seat < 1 || seat > 48)
        return;
    seat--;
    if (s[seat].taken == 1)
        printf("Taken \n");
    return;
}
printf("First name:");
scanf("%s", s[seat].first);
printf("Last name:");
scanf("%s", s[seat].last);

s[seat].taken = 1;
printf("Assigned.\n");

void deleteSeat(struct seat s[]) int seat;
printf("Seat number (1-48, 0 cancel): ");
scanf("%d", &seat);
if (seat == 0)
    return;
if (seat < 1 || seat > 48)
    return;

seat--;

if (s[seat].taken == 0)
{
    printf("Already empty.\n");
    return;
}

s[seat].taken = 0;
strcpy(s[seat].first, "");
strcpy(s[seat].last, "");
printf("Cleared.\n");
}
#include <stdio.h>

struct date {
    int day, month, year;
};

struct student {
    int roll_no;
    char name[30];
    struct date dob;
};

int main() {
    struct student s;

    printf("Enter roll no :");
    scanf("%d", &s.roll_no);

    printf("Enter name :");
    scanf("%29s", s.name);

    printf("Enter dob of birth :");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

    printf("Dob : %d/%d/%d\n", s.dob.day, s.dob.month, s.dob.year);

    return 0;
}

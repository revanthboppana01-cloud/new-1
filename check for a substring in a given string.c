#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];

    printf("Enter main string: ");
    scanf("%s", s1);

    printf("Enter substring: ");
    scanf("%s", s2);

    if (strstr(s1, s2) != NULL) {
        printf("substring found");
    } else {
        printf("substring not found");
    }

    return 0;
}

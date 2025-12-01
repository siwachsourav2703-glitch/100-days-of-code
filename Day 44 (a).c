#include <stdio.h>
int main() {
    char str[200];
    int i = 0, spaces = 0, digits = 0, special = 0;
    printf("Enter a string: ");
    scanf("%[^\n]", str);   
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            spaces++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }
        else if (!((str[i] >= 'a' && str[i] <= 'z') ||
                   (str[i] >= 'A' && str[i] <= 'Z'))) {
            special++;
        }
        i++;
    }
    printf("Spaces: %d\n", spaces);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);
    return 0;
}

#include <stdio.h>

int main() {
    char str[256];
    fgets(str, sizeof(str), stdin);
    
   for(int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A'; // Convert to uppercase
        }
        printf("%c", str[i]);
    }
    //printf("%s", str);

    return 0;
}
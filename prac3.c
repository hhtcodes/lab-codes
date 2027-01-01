#include <stdio.h>

int main() {
    char str[256];
    fgets(str, sizeof str, stdin);

    int count = 0;
    int i=0;
    while(str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
        
        if (str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u') {
        count++;
        }
        
        i++;
    }
    
    printf("Number of vowels: %d\n", count);
    printf("String after converting to lowercase: %s\n", str);
    return 0;
}
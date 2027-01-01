#include <stdio.h>

int main() {
    char str[256];
    fgets(str, sizeof(str), stdin);
    
    int words = 0, inword = 0;

    int i = 0;
    while (str[i] != '\0') {
        char c = str[i];
        int space = (c == ' ' || c == '\n' || c == '\t' || c == '\r' || c == '\f' || c == '\v');
        if (space) {
            if (inword) {
                words++;
                inword = 0;
            }
        } else {
            inword = 1;
        }  
        i++;
    } printf("Number of words: %d\n", words);


    return 0;
}
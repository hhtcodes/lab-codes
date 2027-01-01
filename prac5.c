#include <stdio.h>

int main() {
    char str[256];
    fgets(str, sizeof(str), stdin);
     
    int i;
    for (i = 0; str[i] != '\0'; i++);
  
    for (int j = i-1; j>=0; j--){
        printf("%c", str[j]);
    }

    return 0;
}
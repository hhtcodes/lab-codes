#include<stdio.h>

int main(){
char str[100];
fgets(str, sizeof(str), stdin);
int i;
for(i=0; str[i]!='\n'; i++){
}
printf("%d", i);
  return 0; 
}

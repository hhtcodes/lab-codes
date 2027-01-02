#include<stdio.h>

int main(){
char a[128], b[128], c[256];
fgets(a, sizeof(a), stdin);
fgets(b, sizeof(b), stdin);
int i;
for(i=0; a[i]!='\0' && a[i]!='\n'; i++){
    c[i]=a[i];
}
int j;
for(j=0; b[j]!='\0' && b[j]!='\n'; j++){
    c[i+j]=b[j];
}

c[i+j]='\0';
printf("%s", c);


return 0;    
}

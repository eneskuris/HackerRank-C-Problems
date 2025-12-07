#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    char c,s[100],sen[100];
    scanf("%c",&c);
    scanf("%s\n",s);
    scanf("%[^\n]%*c",sen);
    printf("%c\n%s\n%s",c,s,sen);
return 0;
}

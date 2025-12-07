#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>



int main() 
{
    int a, b, i;
    char* sayilar[9] = {"one","two","three","four","five","six","seven","eight","nine"};
    scanf("%d\n%d", &a, &b);
  	for(i = a; i <= b; i++){
        if(i <= 9){
            printf("%s\n",sayilar[i-1]);
        }
        else{
            if(i % 2 == 1){
                printf("odd\n");
            }
            else {
                printf("even\n");
            }
        }
    }

    return 0;
}


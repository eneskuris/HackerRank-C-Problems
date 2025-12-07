#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
	
    int n,sum = 0,temp,i;
    scanf("%d", &n);
    for(i = 0; i < 5; i++){
        temp = n % 10;
        sum += temp;
        n /= 10;
    }
    printf("%d",sum);
    
    return 0;
}

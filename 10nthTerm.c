#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int find_nth_term(int n, int a, int b, int c) {
    int series[n],i,sonuc;
    series[0] = 0;
    series[1] = a;
    series[2] = b;
    series[3] = c;
    for (i = 4; i <= n; i++){
        series[i] = series[i-1] + series[i-2] + series[i-3];
        sonuc = series[i];
    }
    if(n <= 3){
        return series[n];
    }
    else{
       return sonuc; 
    }
}

int main() {
    int n, a, b, c;
  
    scanf("%d %d %d %d", &n, &a, &b, &c);
    int ans = find_nth_term(n, a, b, c);
 
    printf("%d", ans); 
    return 0;
}

#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i += 2){
        printf("%d ", i);
    }
    printf("\n");
    if(n % 2 != 0)n--;
    for(int i = n; i >= 2; i -=2){
        printf("%d ", i);
    }
    return 0;
}
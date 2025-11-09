#include <stdio.h>
#include <stdlib.h>
int main(){
    int a, b, selisih;
    scanf("%d %d", &a, &b);
    selisih = abs(a - b) + 1;
    for(int i = 0; i < selisih; i++){
        if(a > b){
            printf("%d %d", a - i, b + i);
        } else {
            printf("%d %d", a + i, b - i);
        }
        if(i != selisih - 1){
            printf(" - ");
        }
    }
    return 0;
}

#include <stdio.h>

int eh_primo(int n){
    for(int i = 2; i<n; i++){
        if (n%i==0){
            return 0;
        }
    }
    return 1;
}

void todos_os_primos(int max){
    for(int i=2; i<=max;i++){
        if(eh_primo(i)){
            printf("%d",i);
        }
    }
    printf("\n");
}

int main(void){
    int max;
    scanf("%d",&max);
    todos_os_primos(max);
    return 0;
}
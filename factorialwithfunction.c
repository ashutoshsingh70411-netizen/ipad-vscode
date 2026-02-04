#include<stdio.h>
int factorial(int x){
    int fact=1;
    if(x==0 || x==1){
        return 1;
    }
    else{
        for(int i=1; i<=x; i++){
           fact=fact*i;
        }
        return fact;
    }
}
int main(){
    int n, r, nr, ncr;
    printf("Enter n and r values: ");
    scanf("%d %d", &n, &r);
    ncr= factorial(n)/(factorial(r)*factorial(n-r));    
    printf("%d", ncr);
    return 0;
}
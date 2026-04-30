#include<stdio.h>
int climbingstairs(int n){
    if(n==0 || n==1){
        return 1;
    }
    return climbingstairs(n-1)+climbingstairs(n-2);
    
}




int main(){
    int N=4;
    printf("%d",climbingstairs(N));

}
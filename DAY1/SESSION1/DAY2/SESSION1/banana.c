#include<stdio.h>

int minEatingValue(int bunches[], int N, int h){
    int left = 1, right = 0;
    for(int i=0;i<N;i++){
        if(bunches[i]>right){
            right = bunches[i];
        }
    }
    int answer = right;
    while(left<=right){
        int mid = left + (right-left)/2;
        int totalHours = 0;

        for(int i=0;i<N;i++){
            totalHours += (bunches[i]+mid-1)/mid; // ceil(bunches[i]/mid)
    
        }

        if(totalHours <= h){
            answer = mid;
             right = mid - 1;
        } else {
             left = mid + 1;
        }
    }

int main(){
    int bunches[] = {3, 6, 7, 11};
    int h = 8;
    int N = sizeof(bunches) / sizeof(bunches[0]);
    int N = int minEatingValue(bunches, N, h);
    printf("Minimum eating value: %d\n", N);

}
#include<stdio.h>
#include<stdlib.h>
int comparator(const void *a, const void *b) {
    return (*(int*)a - *(int*)b); // Sort in descending order
}

int thirdMax(int nums[],int n){
    qsort(nums,n,sizeof(int),comparator);
    int count=1;

    for(int i=1;i<n;i++){
        if(nums[i]!=nums[i-1]){
            count++;
        }
    }

}

int main(){
    int N;
    printf("enter the number:");
    scanf("%d",&N);
    int nums[N];
    for(int i=0;i<N;i++){
        scanf("%d",&nums[i]);
    }
    printf("%d",thirdMax(nums,N));
}
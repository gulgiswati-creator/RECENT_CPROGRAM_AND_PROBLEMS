#include<stdio.h>

int main(){
    int n,k;
    printf("enter the N and K values:");
    scanf("%d",&n);
    scanf("%d",&k);
    int code[n],result[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&code[i]);
    }
    if(k==0){
        for(int i=0;i<n;i++){
            result[i]=0;
        }
    }
    if(k>0){
        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=1;j<=k;j++){
                sum+=code[(i+j)%n];
            }
            result[i]=sum;
        }
    }
    else{
        k=-k;
        int temp[2*n];
        for(int i=0;i<2*n;i++){
            temp[i]=code[i%n];
            //5 7 1 4 5 7 1  4 =temp
        }
        int PrefixSum[2*n+1];
        PrefixSum[0]=temp[0];
        for(int i=1;i<2*n;i++){
            PrefixSum[i]=PrefixSum[i-1]+temp[i];
        }
        //we got prefix sum
        for(int i=0;i<n;i++){
            int left=i+n-k;
            int right=i+n-1;

            if(left==0){
                result[i]=PrefixSum[right];
            }
            else{
                result[i]=PrefixSum[right]-PrefixSum[left-1];
            }
        }
        
    
    }
        for(int i=0;i<n;i++){
            printf("%d ",result[i]);
        }
        return 0;
       
    }
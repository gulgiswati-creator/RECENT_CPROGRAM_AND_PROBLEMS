#include<stdio.h>

int longestWindow(int days[],int n,int k){
    int left=0;
    int right=0;

    int maxLen=0;
    for(right=0;right<n;right++){
        while(days[right]-days[left]>=k){
            left++;
        }
        int len =right-left+1;
        
        if(len>maxLen){
            maxLen=len;
        }
    }
}
int main(){
    int days[]={1,3,5,7,9};
    int n=sizeof(days)/sizeof(days[0]);
    
}
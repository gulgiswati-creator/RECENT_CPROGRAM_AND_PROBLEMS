#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    int n;
    printf("enter the number of players:");
    scanf("%d",&n);

    char operations[n][100];
    for(int i=0;i<n;i++){
        printf("enter the operation for player %d:",i+1);
        scanf("%s",operations[i]);
    }
    int stack[n];
    int top=-1;
    for(int i=0;i<n;i++){
        if(strcmp(operations[i],"+")==0){
            int val=stack[top]+stack[top-1];
        }
        else if(strcmp(operations[i],"D")==0){
            int val=2*stack[top];
        }
        else if(strcmp(operations[i],"C")==0){
            top--;
        }
        else{
            int val=atoi(operations[i]);
            stack[++top]=val;
        }
    }
    
}
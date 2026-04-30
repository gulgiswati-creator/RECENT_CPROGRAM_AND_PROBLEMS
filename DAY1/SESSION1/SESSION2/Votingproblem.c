#include<stdio.h>

int main(){
    int NumberOfVotes;
    int n = 5;
    int map[6]={0};
    int valid=0, invalid=0 , vote;
    printf("Enter no.of votes: ");
    scanf("%d",&NumberOfVotes);
    for(int i=0;i<NumberOfVotes;i++){
        scanf("%d",&vote);

        if(vote>=1 && vote<=n){
            map[vote]++;
            valid++;
        }
        else{
            invalid++;
        }
    }
    for(int i=1; i<=n;i++){
        printf("CAndidate: %d: %d",i,map[i]);
    }
    int max = 1;
    for(int i=2; i<=n;i++){
        if(map[i]>map[max]){
            max=i;
        }
    }
    printf("Win candidate: %d",max);
    return 0;
}
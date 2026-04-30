#include<stdio.h>
#include<string.h>

int finduniquesubstringofsize3(char s[]){
    int n=strlen(s);
    int count=0;
    if(n<3){
        return 0;
    }
    for(int i=0;i<n-3;i++){
        char a = s[i];
        char b = s[i+1];
        char c = s[i+2];
        if(a!=b && b!=c && a!=c){
            count++;
        }
    }
    return count;
}
int main(){
    char s[1000];
    printf("enter the string:");
    scanf("%s",s);
    int result=finduniquesubstringofsize3(s);
    printf("the number of unique substring of size 3 is:%d",result);
    return 0;

}
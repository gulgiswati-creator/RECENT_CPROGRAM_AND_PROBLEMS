#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
    char str[100], str2[100];
    int freq1[26]={0}, freq2[26]={0};

    fgets(str,sizeof(str),stdin);
    fgets(str2,sizeof(str2),stdin);

    str[strcspn(str, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    for(int i=0; str[i]!='\0'; i++){
        char ch = tolower(str[i]);
        if(ch>='a' && ch<='z'){
            freq1[ch-'a']++;
        }
    }

    for(int i=0; str2[i]!='\0'; i++){
        char ch = tolower(str2[i]);
        if(ch>='a' && ch<='z'){
            freq2[ch-'a']++;
        }
    }

    int isAnagram = 1;

    for(int i=0;i<26;i++){
        if(freq1[i]!=freq2[i]){
            isAnagram = 0;
            break;
        }
    }

    if(isAnagram)
        printf("Anagram\n");
    else
        printf("Not Anagram\n");

    return 0;
}
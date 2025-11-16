#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char string1[100],string2[100],temp;
    int len1,len2;
    printf("Enter a string: ");
    gets(string1);
    printf("Enter another string: ");
    gets(string2);
    len1=strlen(string1);
    len2=strlen(string2);
    if(len1!=len2){
        printf("\nThe strings are not arargams");
        return 0;
    }
    for(int i=0;i<len1;i++){
        string1[i]=tolower(string1[i]);
    }
    for(int i=0;i<len2;i++){
        string2[i]=tolower(string2[i]);
    }
    for(int i=0;i<len1-1;i++){
        for(int j=0;j<len1-i-1;j++){
            if(string1[j]>string1[j+1]){
                temp=string1[j];
                string1[j]=string1[j+1];
                string1[j+1]=temp;
            }
        }
    }
    for(int i=0;i<len2-1;i++){
        for(int j=0;j<len2-i-1;j++){
            if(string2[j]>string2[j+1]){
                temp=string2[j];
                string2[j]=string2[j+1];
                string2[j+1]=temp;
            }
        }
    }
    if(strcmp(string1,string2)==0){
        printf("\nTHE STRINGS ARE ANARGAMS");
    }
    else 
    printf("The strings are not anargams!");
    return 0;
}
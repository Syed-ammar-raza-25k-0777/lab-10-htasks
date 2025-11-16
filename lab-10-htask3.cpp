#include<stdio.h>
#include<string.h>
int main(){
    char names[5][100]={
        "programming",
        "information",
        "softwares",
        "technology",
        "data"
    };
    char inp[100];
    int flag=1;
    printf("Enter a name to search: ");
    scanf("%[^\n]",inp);
    for(int i=0;i<5;i++){
        if(strcmp(inp,names[i])==0){
            flag=0;
            break;
        }
    }
    if(flag==0){
    printf("The name %s is found",inp);
    }
     else
        printf("\nOOPS! no results found\n");
    
    return 0;
}
#include<stdio.h>
#include<string.h>
int main(){
    char names[5][200],temp[200];
    printf("\nEnter five names ");
    for(int i=0;i<5;i++){
        gets(names[i]);
    }
    for(int i=0;i<5-1;i++){
        for(int j=0;j<5-i-1;j++){
            if(strcmp(names[j],names[j+1])>0){
                 strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
    printf("\nThe sorted list of all names is : ");
    for(int i=0;i<5;i++){
        printf("%s \n",names[i]);
    }

    return 0;
}
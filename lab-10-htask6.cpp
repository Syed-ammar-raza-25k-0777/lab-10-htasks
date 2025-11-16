#include<stdio.h>
#include<string.h>
int main(){
    char first_name[3][200], last_name[3][200],full_name[3][200];
    for(int i=0;i<3;i++){
        printf("\nEnter the first name ");
        gets(first_name[i]);
        printf("Enter the last name ");
        gets(last_name[i]);
        full_name[i][0] = '\0';
        strcat(full_name[i],first_name[i]);
        strcat(full_name[i]," ");
        strcat(full_name[i],last_name[i]);
        printf("Full name: %s",full_name[i]);
    }
    return 0;
}
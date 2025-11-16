#include<stdio.h>
int main(){
    char names[5][35];
    printf("Enter the names of five students: ");
    for(int i=0; i<5; i++){
        scanf("%[^\n]",names[i]);
        getchar();
    }
    printf("\n\nThe names of five students are: ");
    for(int i=0; i<5; i++){
        printf("%s \n",names[i]);
    }
    return 0;
}
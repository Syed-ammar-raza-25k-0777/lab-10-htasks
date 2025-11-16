#include<stdio.h>
#include<string.h>
void longestString(char names[5][200]){
    int longest=0,j=0;
    for(int i=0; i<5;i++){
        if(strlen(names[i])>longest){
            longest=strlen(names[i]);
            j=i;
        }
    }
          printf("\nThe longest name is %s with length %d ",names[j],longest);
  
} 
int main(){
    char names[5][200];
    printf("Enter the names of five students: ");
    for(int i=0; i<5; i++){
        scanf("%[^\n]",names[i]);
        getchar();
    }
    longestString(names);
return 0;

}
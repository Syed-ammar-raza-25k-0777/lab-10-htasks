#include<stdio.h>
#include<string.h>
void vowelCheck(char names[5][200]){
    for(int i=0;i<5;i++){
        int vowels=0, consonants=0;
        for(int j=0;j<strlen(names[i]);j++){
            if(names[i][j]=='a'||names[i][j]=='e'||names[i][j]=='i'||names[i][j]=='o'||names[i][j]=='u'){
                vowels++;
            }
            else if(names[i][j]!=' ')
            consonants++;
        }
    printf("\n%s\tvowels===> %d\nconsonants===> %d",names[i],vowels,consonants);
        }
    
}
int main(){
    char names[5][200];
    printf("Enter the names of five students: ");
    for(int i=0; i<5; i++){
        scanf("%[^\n]",names[i]);
        getchar();
    }
    vowelCheck(names);
  
    return 0;
}
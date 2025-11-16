#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char fullname[200];
    char username[200] = "";
    char temp[100];
    int length = 0;

    printf("Enter full name: ");
    scanf("%[^\n]", fullname);

    for(int i = 0; fullname[i] != '\0'; i++) {
        if(fullname[i] != ' ')
            length++;
    }
    char firstInitial;
    char lastName[100];

    char *token = strtok(fullname, " ");
    firstInitial = token[0];

    while(token != NULL) {
        strcpy(lastName, token);
        token = strtok(NULL, " ");
    }
    temp[0] = firstInitial;
    temp[1] = '\0';          

    strcat(username, temp);   
    strcat(username, lastName); 
    for(int i = 0; username[i] != '\0'; i++) {
        username[i] = tolower(username[i]);
    }
    char lenStr[10];
    sprintf(lenStr, "%d", length);
    strcat(username, lenStr);

    printf("\nGenerated Username: %s\n", username);

    return 0;
}

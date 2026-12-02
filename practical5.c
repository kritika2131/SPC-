#include<stdio.h>
int main() {
    char command;
    scanf("%c",&command);
    switch(command) {
        case 'N':
        printf("North\n");
        break;
        case 'S':
        printf("South\n");
        break;
        case 'E':
        printf("East\n");
        break;
        case 'W':
        printf("West\n");
        break;
        default:
        printf("Unknown Direction\n");

    }
    
    
    return 0;
}
#include<stdio.h>
int main(void) {
    int choice; 
    printf("Which of this website you want visit the most?");
    printf("\nSelect 1 for FACEBOOK, 2 for YAHOO! and 3 for GOOGLE.");
    printf("\n1=> FACEBOOK \n2=> YAHOO! \n3=> GOOGLE");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice ) {
        case 1:
            printf("\nYour choice is FACEBOOK.");
            break;
        case 2:
            printf("\nYour choice is YAHOO!.");
            break;
        case 3:
            printf("\nYour choice is GOOGLE.");
            break;
        default:
            printf("\nPlease choose number between 1, 2 and 3.");
    } 
    return 0;
}

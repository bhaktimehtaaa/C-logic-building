#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char computerChoice() {
    int num = rand() % 3; 

    if (num == 0) return 's'; 
    else if (num == 1) return 'w'; 
    else return 'g'; 
}

int gameLogic(char user, char comp) {
    // Returns 0 = draw, 1 = user wins, -1 = comp wins

    if (user == comp) return 0;

    // Snake water gun rules
    if (user == 's' && comp == 'w') return 1; 
    else if (user == 'w' && comp == 'g') return 1; 
    else if (user == 'g' && comp == 's') return 1; 

    return -1; 
}

int main() {
    char user, comp;
    int result;
    srand(time(0)); 

    printf("Enter your choice (s for Snake, w for Water, g for Gun): ");
    scanf(" %c", &user);

    comp = computerChoice();
    printf("Computer chose: %c\n", comp);

    result = gameLogic(user, comp);

    if (result == 0)
        printf("It's a draw!\n");
    else if (result == 1)
        printf("You Win!\n");
    else
        printf("Computer Wins!\n");

    return 0;
}

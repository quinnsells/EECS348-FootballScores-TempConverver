// Quinn Sells
// University of Kansas School of Engineering
// EECS 348
// Lab 4 - Football Score Possibilities
// This program takes in a final football score and returns all possible scoring type combinations.

#include <stdio.h>

int main() {

    int score;

    while (1) {
        printf("Enter 0 or 1 to quit\n");
        printf("Enter the score of the game: ");
        scanf("%d", &score);

        if (score <= 1) break;

        printf("All possible combinations of scoring plays with a score of %d:\n", score);

        for (int td2 = 0; td2 * 8 <= score; td2++) {    // td2: Touchdown (TD) w/ 2pt conversion
            for (int td1 = 0; (td2 * 8) + (td1 * 7) <= score; td1++) {  // td1: TD w/ 1pt kick
                for (int td = 0; (td2 * 8) + (td1 * 7) +(td * 6) <= score; td++) {  // td: TD
                    for (int fg = 0; (td2 * 8) + (td1 * 7) + (td * 6) + (fg * 3) <= score; fg++) {  // fg: Field Goal
                        int remaining = score - ((td2 * 8) + (td1 * 7) + (td * 6) + (fg * 3));

                        if (remaining % 2 == 0) {
                            int sfty = remaining / 2;   // sfty: Saftey
                            printf("%d Touchdown + 2pt Conversion | %d Touchdown + 1pt Kick | %d Touchdown | %d Field Goal | %d Safety\n", td2, td1, td, fg, sfty);
                        
                        }
                    }
                        
                }
            }
        }


    }

    return 0;

}
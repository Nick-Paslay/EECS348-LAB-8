#include <stdio.h>

int main(void) { //start of main function
    int score; //creating a variable called score which is an integer.

    while (1) { // while loop that will run until given a break satement, which is 1.
        printf("Enter the NFL score (Enter 1 to stop): "); //ask for score
        scanf("%d", &score); //store input into our variable that we made.
        if (score == 1) { //if we get a 1, we terminate the program
            printf("Program terminated.\n"); //print termination message
            break;//break while loop
        }
        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);//print the score
        // Nested loops for each scoring type
        for (int td8 = 0; td8 <= score / 8; td8++) { //loop for touchdowns with 2-point conversion
            for (int td7 = 0; td7 <= score / 7; td7++) {//loop for touchdowns with extra point
                for (int td6 = 0; td6 <= score / 6; td6++) {//loop for touchdowns without extra point
                    for (int fg = 0; fg <= score / 3; fg++) {//loop for field goals
                        for (int safety = 0; safety <= score / 2; safety++) {//loop for safeties
                            int total = td8 * 8 + td7 * 7 + td6 * 6 + fg * 3 + safety * 2;//calculate total score
                            if (total == score) { // if the total matches the input score, print the score in the format
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td8, td7, td6, fg, safety);
                            }
                        }
                    }
                }
            }
        }
    }

    return 0; // end main function
}
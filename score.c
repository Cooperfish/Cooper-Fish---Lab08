#include <stdio.h>

void find_combinations(int score) {
    int td2, td7, td6, fg, safety;
    printf("Possible combinations of scoring plays if a team's score is %d:\n", score);
    for (td2 = 0; td2 <= score / 8; td2++) {
        for (td7 = 0; td7 <= score / 7; td7++) {
            for (td6 = 0; td6 <= score / 6; td6++) {
                for (fg = 0; fg <= score / 3; fg++) {
                    for (safety = 0; safety <= score / 2; safety++) {
                        int total = td2 * 8 + td7 * 7 + td6 * 6 + fg * 3 + safety * 2;
                        if (total == score) {
                            printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                   td2, td7, td6, fg, safety);
                        }
                    }
                }
            }
        }
    }
}

int main() {
    int score;
    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            while (getchar() != '\n'); // clear input buffer
            continue;
        }
        if (score == 1) break;
        if (score < 0) {
            printf("Invalid score. Please enter a non-negative integer.\n");
            continue;
        }
        find_combinations(score);
    }
    return 0;
}

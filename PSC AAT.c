#include <stdio.h>
#include <string.h>
int main()
{
char scrambled[5][20] = {
"PPALE",
"NOPHE",
"RTEPUCOM",
"GNIKOOC",
"LOHOCS"
};
char answers[5][20] = {
"APPLE",
"PHONE",
"COMPUTER",
"COOKING",
"SCHOOL"
};
char guess[20];
int score = 0;
printf("===== WORD SCRAMBLE GAME =====\n");
for(int i = 0; i < 5; i++)
{printf("\nUnscramble this word: %s\n", scrambled[i]);
printf("Your answer: ");
scanf("%19s", guess);
if(strcmp(guess, answers[i]) == 0)
{
printf("Correct Answer!\n");
score++;
}
else
{
printf("Wrong! Correct word is %s\n", answers[i]);
}
}
printf("\n===== GAME OVER =====\n");
printf("Your Score: %d/5\n", score);
return 0;
}

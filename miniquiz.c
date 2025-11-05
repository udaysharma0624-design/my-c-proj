#include <stdio.h>

void askQuestion(const char *question, const char *opt1, const char *opt2, const char *opt3, const char *opt4, int correct, int *score);

int main() {
    int score = 0;

    printf(" Welcome to Mini KBC Quiz Game \n");
    printf("----------------------------------\n");
    printf("You will be asked 15 questions.\n");
    printf("Each correct answer gives you 10 points!\n\n");

    askQuestion("What is the capital of India?",
                "Mumbai", "New Delhi", "Kolkata", "Chennai", 2, &score);

    askQuestion("Who is known as the father of the C language?",
                "James Gosling", "Bjarne Stroustrup", "Dennis Ritchie", "Charles Babbage", 3, &score);

    askQuestion("Which data type is used to store decimal numbers in C?",
                "int", "float", "char", "long", 2, &score);

    askQuestion("What symbol is used to end a statement in C?",
                ".", ";", ",", ":", 2, &score);

    askQuestion("Which of the following is a logical operator in C?",
                "&&", "%", "#", "$", 1, &score);

    askQuestion("Which keyword is used to declare a variable in C?",
                "var", "dim", "int", "let", 3, &score);

    askQuestion("What function is used to print output in C?",
                "cout", "print", "printf", "println", 3, &score);

    askQuestion("Which header file is used for input/output in C?",
                "stdlib.h", "string.h", "stdio.h", "conio.h", 3, &score);

    askQuestion("What is the size of int (in bytes) in most compilers?",
                "2", "4", "8", "1", 2, &score);

    askQuestion("Which loop runs at least once even if the condition is false?",
                "for", "while", "do-while", "switch", 3, &score);

    askQuestion("What is used to store a single character in C?",
                "string", "char", "int", "float", 2, &score);

    askQuestion("Which function is used to take input from the user?",
                "scanf()", "input()", "get()", "getinput()", 1, &score);

    askQuestion("What is the correct syntax to include a header file?",
                "include<stdio.h>", "#include<stdio.h>", "@include<stdio.h>", "$include<stdio.h>", 2, &score);

    askQuestion("What is the output of: printf(\"%d\", 5 + 2 * 3);",
                "21", "16", "11", "7", 3, &score);

    askQuestion("Who is the current President of India (as of 2025)?",
                "Droupadi Murmu", "Ram Nath Kovind", "Narendra Modi", "Pratibha Patil", 1, &score);


    printf("\n----------------------------------\n");
    printf(" Your Total Score: %d / 150\n", score);

    if (score == 150)
        printf(" Excellent! You are a KBC Champion!\n");
    else if (score >= 100)
        printf(" Great job! You played very well.\n");
    else if (score >= 60)
        printf(" Nice try! You can improve.\n");
    else
        printf(" Better luck next time!\n");

    return 0;
}

void askQuestion(const char *question, const char *opt1, const char *opt2, const char *opt3, const char *opt4, int correct, int *score) {
    int answer;

    printf("\n%s\n", question);
    printf("1. %s\n2. %s\n3. %s\n4. %s\n", opt1, opt2, opt3, opt4);
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if (answer == correct) {
        printf("✅ Correct! You earn 10 points.\n");
        *score += 10;  // pointer updates score in main()
    } else {
        printf("❌ Wrong! Correct answer: ");
        switch (correct) {
            case 1: printf("%s\n", opt1); break;
            case 2: printf("%s\n", opt2); break;
            case 3: printf("%s\n", opt3); break;
            case 4: printf("%s\n", opt4); break;
        }
    }
}

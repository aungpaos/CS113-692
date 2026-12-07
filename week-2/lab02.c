#include <stdio.h>
#include <stdlib.h>

// Input from Keyboard

// int main(void) {
//     char line[100];

//     printf("Enter your age: ");
//     fgets(line, 100, stdin);
//     int age = atoi(line);

//     printf("Enter your GPA: ");
//     fgets(line, 100, stdin);
//     double gpa = atof(line);

//     printf("age = %d, gpa = %.2f\n", age, gpa);
//     return 0;
// }

// getchar()

// int main(void) {
//     printf("Continue? (y/n): ");
//     int ch = getchar();

//     if (ch == 'y' || ch == 'Y') {
//         printf("OK, go on\n");
//     } else if (ch == 'n' || ch == 'N') {
//         printf("Bye\n");
//     } else {
//         printf("Please answer y or n\n");
//     }
//     return 0;
// }

// getchar() 2+ times

// int main(void) {
//     printf("First letter: ");
//     int first = getchar();
//     getchar();

//     printf("Second letter: ");
//     int second = getchar();

//     printf("%c%c\n", first, second);
//     return 0;
// }

// Boolean

// int main(void) {
//     int a = 5, b = 4, zero = 0;

//     printf("%d\n", a > b);
//     printf("%d\n", a == b);
//     printf("%d\n", a != b);
//     printf("%d\n", a > b && zero);
//     printf("%d\n", a > b || zero);
//     printf("%d\n", !zero);
//     return 0;
// }

// If, else if, else

// int main(void) {
//     char line[100];

//     printf("Enter score: ");
//     fgets(line, 100, stdin);
//     double score = atof(line);

//     if (score >= 80) {
//         printf("A\n");
//     } else if (score >= 70) {
//         printf("B\n");
//     } else if (score >= 60) {
//         printf("C\n");
//     } else if (score >= 50) {
//         printf("D\n");
//     } else {
//         printf("F\n");
//     }
//     return 0;
// }

// While Loop

// int main(void) {
//     int i = 1;

//     while (i <= 5) {
//         printf("i = %d\n", i);
//         i++;
//     }
//     printf("done, i = %d\n", i);
//     return 0;
// }

// int main(void) {
//     char line[100];
//     int sum = 0;

//     while (1) {
//         printf("Enter a number (0 to stop): ");
//         fgets(line, 100, stdin);
//         int n = atoi(line);

//         if (n == 0) {
//             break;
//         }
//         if (n < 0) {
//             continue;
//         }
//         sum = sum + n;
//     }
//     printf("sum = %d\n", sum);
//     return 0;
// }

// For Loop

// int main(void) {
//     for (int i = 1; i <= 5; i++) {
//         printf("i = %d\n", i);
//     }

//     for (int i = 10; i > 0; i -= 3) {
//         printf("%d ", i);
//     }
//     printf("\n");
//     return 0;
// }

// Nested Loop

// int main(void) {
//     int rows = 4;

//     for (int r = 1; r <= rows; r++) {
//         for (int c = 1; c <= r; c++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Long Long

// int main(void) {
//     char line[100];

//     printf("Enter n: ");
//     fgets(line, 100, stdin);
//     long long n = atoll(line);

//     long long square = n * n;
//     printf("n * n = %lld\n", square);
//     return 0;
// }

// char <-> number

// int main(void) {
//     printf("%d %d %d\n", 'A', 'a', '0');
//     printf("%c\n", 'a' + 3);

//     for (int i = 0; i < 5; i++) {
//         printf("%c ", 'A' + i);
//     }
//     printf("\n");

//     printf("Enter a character: ");
//     int ch = getchar();

//     if (ch >= '0' && ch <= '9') {
//         printf("digit, value %d\n", ch - '0');
//     } else {
//         printf("not a digit\n");
//     }
//     return 0;
// }
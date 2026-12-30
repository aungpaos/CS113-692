#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// ------------------------------------------------------------------

// Memory

// int main(void) {
//     int x = 100;
//     double d = 2.5;

//     printf("value of x is %d\n", x);
//     printf("address of x is %p\n", &x);
//     printf("address of d is %p\n", &d);
//     printf("size of int = %d, double = %d, char = %d\n",
//            (int)sizeof(int), (int)sizeof(double), (int)sizeof(char));
//     return 0;
// }

// ------------------------------------------------------------------

// Pointer

// int main(void) {
//     int x = 100;
//     int *ptr = &x;

//     printf("x = %d\n", x);
//     printf("*ptr = %d\n", *ptr);

//     *ptr = 250;
//     printf("x = %d\n", x);

//     x = x + 1;
//     printf("*ptr = %d\n", *ptr);
//     return 0;
// }

// ptr & *ptr

// int main(void) {
//     int x = 100;
//     int y = 200;
//     int *ptr;

//     ptr = &x;
//     *ptr = 5;
//     printf("x = %d, y = %d\n", x, y);

//     ptr = &y;
//     *ptr = 7;
//     printf("x = %d, y = %d\n", x, y);
//     return 0;
// }

//Segmentation fault

// int main(void) {
//     int *ptr = (int *)1000;

//     printf("before\n");
//     *ptr = 5;
//     printf("after\n");
//     return 0;
// }

// ------------------------------------------------------------------

// Scanf

// int main(void) {
//     int age;
//     double gpa;
//     char grade;

//     printf("Enter your age: ");
//     scanf("%d", &age);
//     printf("Enter your GPA: ");
//     scanf("%lf", &gpa);
//     printf("Enter your grade: ");
//     scanf("\n%c", &grade);

//     printf("age = %d, gpa = %.2lf, grade = %c\n", age, gpa, grade);
//     return 0;
// }

// Enter Stuck

// int main(void) {
//     int qty;
//     char size;

//     printf("Enter quantity: ");
//     scanf("%d", &qty);
//     printf("Enter size (S/M/L): ");
//     scanf("%c", &size);

//     printf("qty = %d, size = [%c], code = %d\n", qty, size, size);
//     return 0;
// }

// int main(void) { // Fixed
//     int qty;
//     char size;

//     printf("Enter quantity: ");
//     scanf("%d", &qty);
//     printf("Enter size (S/M/L): ");
//     scanf(" %c", &size);

//     printf("qty = %d, size = [%c], code = %d\n", qty, size, size);
//     return 0;
// }

// Scanf & Fgets

// int main(void) {
//     int qty;
//     char note[100];

//     printf("Enter quantity: ");
//     scanf("%d", &qty);

//     int ch = getchar();
//     while (ch != '\n' && ch != EOF) {
//         ch = getchar();
//     }

//     printf("Enter note: ");
//     fgets(note, 100, stdin);
//     int len = strlen(note);
//     if (len > 0 && note[len - 1] == '\n') {
//         note[len - 1] = '\0';
//     }

//     printf("qty = %d, note = [%s]\n", qty, note);
//     return 0;
// }

// ------------------------------------------------------------------

// Pointer & Array

// int main(void) {
//     int data[] = {7, 8, 9, 10};
//     int *p = data;

//     printf("%d\n", *p);
//     p++;
//     printf("%d\n", *p);
//     printf("%d\n", *(p + 2));
//     printf("%d\n", p[1]);
//     printf("%d\n", data == &data[0]);
//     return 0;
// }

// ptr++ Address

// int main(void) {
//     int data[3] = {10, 20, 30};
//     int *ptr = data;

//     printf("ptr = %p, *ptr = %d\n", ptr, *ptr);
//     ptr++;
//     printf("ptr = %p, *ptr = %d\n", ptr, *ptr);
//     ptr++;
//     printf("ptr = %p, *ptr = %d\n", ptr, *ptr);

//     double d[2] = {1.5, 2.5};
//     double *dp = d;

//     printf("dp = %p, *dp = %.1lf\n", dp, *dp);
//     dp++;
//     printf("dp = %p, *dp = %.1lf\n", dp, *dp);
//     return 0;
// }

// int main(void) {
//     int data[5] = {1, 22, 33, 44, 55};

//     for (int *p = data; p < data + 5; p++) {
//         printf("[%p] = %d\n", p, *p);
//     }
//     return 0;
// }

// ------------------------------------------------------------------

// Dynamic Memory Allocation

// Malloc

// int main(void) {
//     int n;

//     printf("How many numbers: ");
//     scanf("%d", &n);

//     int *data = (int *)malloc(sizeof(int) * n);
//     if (data == NULL) {
//         printf("Allocation Failed\n");
//         return 1;
//     }

//     for (int i = 0; i < n; i++) {
//         data[i] = (i + 1) * 10;
//     }
//     for (int i = 0; i < n; i++) {
//         printf("%d ", data[i]);
//     }
//     printf("\n");

//     free(data);
//     return 0;
// }

// Calloc

// #include <stdio.h>
// #include <stdlib.h>

// int main(void) {
//     int *ptr = (int *)calloc(5, sizeof(int));
//     if (ptr == NULL) {
//         printf("Allocation Failed\n");
//         return 1;
//     }

//     for (int i = 0; i < 5; i++) {
//         printf("%d ", ptr[i]);
//     }
//     printf("\n");

//     free(ptr);
//     return 0;
// }

// ------------------------------------------------------------------

// Scanf & Input

// int main(void) {
//     int day;
//     int month;
//     int year;
//     int x;
//     int y;
//     char line[100];

//     printf("Enter date: ");
//     scanf("%d/%d/%d", &day, &month, &year);
//     printf("day = %d, month = %d, year = %d\n", day, month, year);

//     printf("Enter point: ");
//     scanf(" (%d, %d)", &x, &y);
//     printf("x = %d, y = %d\n", x, y);

//     printf("Enter a sentence: ");
//     scanf(" %99[^\n]", line);
//     printf("[%s]\n", line);
//     return 0;
// }

// Scanf Return

// int main(void) {
//     int a;
//     int b;

//     printf("Enter a b: ");
//     int got = scanf("%d %d", &a, &b);
//     printf("got = %d\n", got);
//     return 0;
// }

// ------------------------------------------------------------------

// Pointer & Message

// int main(void) {
//     char text[] = "Kasetsart University";
//     char *p = text;

//     printf("%s\n", p);
//     printf("%s\n", p + 10);
//     printf("%c\n", *(p + 10));

//     p = p + 16;
//     printf("%s\n", p);
//     return 0;
// }

// ------------------------------------------------------------------

// Array 2D & Malloc

// int main(void) {
//     int rows;
//     int cols;

//     printf("Enter rows cols: ");
//     scanf("%d %d", &rows, &cols);

//     int **table = (int **)malloc(sizeof(int *) * rows);
//     if (table == NULL) {
//         printf("Allocation Failed\n");
//         return 1;
//     }
//     for (int r = 0; r < rows; r++) {
//         table[r] = (int *)malloc(sizeof(int) * cols);
//         if (table[r] == NULL) {
//             printf("Allocation Failed\n");
//             return 1;
//         }
//     }

//     for (int r = 0; r < rows; r++) {
//         for (int c = 0; c < cols; c++) {
//             table[r][c] = (r + 1) * (c + 1);
//         }
//     }
//     for (int r = 0; r < rows; r++) {
//         for (int c = 0; c < cols; c++) {
//             printf("%3d", table[r][c]);
//         }
//         printf("\n");
//     }

//     for (int r = 0; r < rows; r++) {
//         free(table[r]);
//     }
//     free(table);
//     return 0;
// }

// ------------------------------------------------------------------

// int main(void) {
//     int a = 5;
//     int b = 9;
//     int *p = &a;

//     *p = *p + 1;
//     p = &b;
//     *p = *p * 2;
//     printf("%d %d\n", a, b);
//     return 0;
// }

// int main(void) {
//     int x = 10;
//     int *p = &x;
//     int *q = p;

//     *q = 20;
//     x = x + 5;
//     printf("%d %d %d\n", x, *p, *q);
//     return 0;
// }

// int main(void) {
//     int data[5] = {10, 20, 30, 40, 50};
//     int *p = data + 1;

//     printf("%d\n", *p);
//     printf("%d\n", *(p + 2));
//     printf("%d\n", *p + 2);
//     p += 3;
//     printf("%d\n", p[-1]);
//     return 0;
// }

int main(void) {
    int *a = (int *)calloc(4, sizeof(int));
    int *b = a;

    a[1] = 5;
    b[2] = a[1] + 2;
    *b = 1;
    printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    free(a);
    return 0;
}
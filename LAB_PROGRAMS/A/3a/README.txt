3a) Write a modular C program with if statements to compare two and three numbers.

The program should:

Read three integers a, b, and c from the user.
Use a function compareTwo() to determine the larger of the first two numbers (a and b).
Use another function compareThree() to determine the largest among all three numbers (a, b, and c).
Display both results.
Function Prototypes
int input();
int compareTwo(int x, int y);
int compareThree(int x, int y, int z);
void output(int a, int b, int c, int largestTwo, int largestThree);

Sample Input
25
18
30
Sample Output
Enter the value of a: 25
Enter the value of b: 18
Enter the value of c: 30

Largest among 25 and 18 = 25
Largest among 25, 18 and 30 = 30
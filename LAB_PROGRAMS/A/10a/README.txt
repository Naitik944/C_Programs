10a) Write a modular C program using switch case to implement a basic calculator that performs addition, subtraction, multiplication, division, and modulus operations.

The program should:

Read two integers from the user.
Display a menu of arithmetic operations.
Read the user's choice.
Perform the selected operation using a switch-case statement.
Display the result.
Display an appropriate message for an invalid choice.
Display an appropriate message if division or modulus by zero is attempted.
Function Prototypes:

int input();

char inputChoice();

float calculate(int a, int b, char choice);

void output(int a, int b, char choice, float result);

Sample Input
20
5
3
Sample Output
Enter the first number: 20
Enter the second number: 5


Calculator Menu
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
Enter your choice: 3
Result = 100.00
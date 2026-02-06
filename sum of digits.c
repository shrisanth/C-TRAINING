/*#include <stdio.h>
int main() {
   int num, sum = 0, remainder;
   printf("Enter a number: ");
   scanf("%d", &num);
   while (num != 0) {
       remainder = num % 10; // Extract the last digit
       sum += remainder; // Add it to the sum
       num /= 10; // Remove the last digit
   }
   printf("Sum of digits: %d\n", sum);
   return 0;
}
*/


 #include <stdio.h>

int main() {
    int n, o, r = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &n);

    o = n;

    while (n > 0) {
        digit = n % 10;
        r = r * 10 + digit;
        n = n / 10;
    }

    if (o == r)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}

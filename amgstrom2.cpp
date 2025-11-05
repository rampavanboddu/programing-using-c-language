#include <stdio.h>
#include<math.h>

int main() {
    int num, sum = 0, originalnum, remainder, count = 0;

    // Input the number
    printf("Enter a number: ");
    scanf("%d", &num);

    originalnum = num;

    // Count the number of digits
    while (originalnum != 0) {
        count++;
        originalnum /= 10;
    }

    originalnum = num;

    // Calculate the sum of each digit raised to the power of the number of digits
    while (originalnum != 0) {
        remainder = originalnum % 10;
        sum +=pow(remainder,count);
        originalnum /= 10;
    }

    // Check if the sum equals the original number
    if (sum == num)
        printf("%d is  Armstrong number.\n", num);
    else
        printf("%d is not Armstrong number.\n", num);

    return 0;
}


#include <stdio.h> 

int main() { 

    int units; 

    float bill, surcharge = 0.0; 

 

    printf("Enter the number of units consumed: "); 

    scanf("%d", &units); 

    if (units <= 100) { 

        bill = units * 5.00; 

    } else if (units <= 300) { 

 bill = (100 * 5.00) + ((units - 100) * 7.00); 

    } else { 

        bill = (100 * 5.00) + (200 * 7.00) + ((units - 300) * 10.00); 

    } 

 

    if (bill > 1000) { 

        surcharge = bill * 0.10;  // 10% surcharge 

        bill += surcharge; 

    } 

 

    // Print the total bill and surcharge (if any) 

    printf("Electricity Bill: Rs. %.2f\n", bill); 

    if (surcharge > 0) { 

        printf("Surcharge Applied: Rs. %.2f\n", surcharge); 

    } printf("total bill:%.2f\n",bill+surcharge);

 

    return 0; 

} 

 

 

 

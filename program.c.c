
#include <stdio.h>

int main()
{
    int rollno, choice;
    char name[50];
    float tuition, exam, library, total, paid, balance;

    printf("====================================\n");
    printf("     COLLEGE FEE COLLECTION COUNTER\n");
    printf("====================================\n");

    printf("Enter Student Name: ");
    scanf(" %[^\n]", name);

    printf("Enter Roll Number: ");
    scanf("%d", &rollno);

    printf("\nSelect Fee Type:\n");
    printf("1. Tuition Fee\n");
    printf("2. Examination Fee\n");
    printf("3. Library Fee\n");
    printf("4. All Fees\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    tuition = 20000;
    exam = 2000;
    library = 1000;

    switch(choice)
    {
        case 1:
            total = tuition;
            break;

        case 2:
            total = exam;
            break;

        case 3:
            total = library;
            break;

        case 4:
            total = tuition + exam + library;
            break;

        default:
            printf("Invalid Choice!");
            return 0;
    }

    printf("\nTotal Fee: Rs. %.2f", total);

    printf("\nEnter Amount Paid: ");
    scanf("%f", &paid);

    if(paid > total || paid < 0)
    {
        printf("\nInvalid Payment Amount!");
        return 0;
    }

    balance = total - paid;

    printf("\n\n========== PAYMENT RECEIPT ==========\n");
    printf("Student Name : %s\n", name);
    printf("Roll Number  : %d\n", rollno);
    printf("Total Fee    : Rs. %.2f\n", total);
    printf("Amount Paid  : Rs. %.2f\n", paid);
    printf("Balance      : Rs. %.2f\n", balance);

    if(balance == 0)
        printf("Payment Status: FULLY PAID\n");
    else
        printf("Payment Status: PARTIALLY PAID\n");

    printf("====================================\n");
    printf("       THANK YOU!\n");

    return 0;
}

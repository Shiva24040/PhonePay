#include <stdio.h>
#include <string.h>

// Structure for user
struct User {
    char name[50];
    int pin;
    float balance;
};

int main() {
    struct User user = {"Shiva",6572, 10000};  // default user
    int enteredPin, choice;
    float amount;
    char receiver[50];

    printf("====================================\n");
    printf("        MINI PHONEPE SYSTEM\n");
    printf("====================================\n");

    // Login
    printf("Enter PIN: ");
    scanf("%d", &enteredPin);

    if (enteredPin != user.pin) {
        printf("Incorrect PIN! Access Denied.\n");
        return 0;
    }

    printf("Login Successful! Welcome %s\n", user.name);

    // Menu loop
    while (1) {
        printf("\n====================================\n");
        printf("1. Check Balance\n");
        printf("2. Send Money\n");
        printf("3. Add Money\n");
        printf("4. Exit\n");
        printf("====================================\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Your Balance: ₹%.2f\n", user.balance);
                break;

            case 2:
                printf("Enter Receiver Name: ");
                scanf("%s", receiver);

                printf("Enter Amount: ");
                scanf("%f", &amount);

                if (amount > user.balance) {
                    printf("Insufficient Balance!\n");
                } else if (amount <= 0) {
                    printf("Invalid Amount!\n");
                } else {
                    user.balance -= amount;
                    printf("₹%.2f sent to %s successfully!\n", amount, receiver);
                    printf("Remaining Balance: ₹%.2f\n", user.balance);
                }
                break;

            case 3:
                printf("Enter Amount to Add: ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid Amount!\n");
                } else {
                    user.balance += amount;
                    printf("₹%.2f added successfully!\n", amount);
                    printf("Updated Balance: ₹%.2f\n", user.balance);
                }
                break;

            case 4:
                printf("Thank you for using Mini PhonePe!\n");
                return 0;

            default:
                printf("Invalid Choice! Try again.\n");
        }
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Bank {
    char name[50];
    int acc_no;
    float balance;
};

void saveData(struct Bank b) {
    FILE *fp = fopen("bankdata.txt", "w");
    fprintf(fp, "%s %d %.2f", b.name, b.acc_no, b.balance);
    fclose(fp);
}

struct Bank readData() {
    struct Bank b;
    FILE *fp = fopen("bankdata.txt", "r");

    if (fp == NULL) {
        strcpy(b.name, "User");
        b.acc_no = 10001;
        b.balance = 0.0;
        saveData(b);
        return b;
    }

    fscanf(fp, "%s %d %f", b.name, &b.acc_no, &b.balance);
    fclose(fp);
    return b;
}

void deposit() {
    struct Bank b = readData();
    float amount;
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);
    b.balance += amount;
    saveData(b);
    printf("Amount Deposited Successfully!\n");
}

void withdraw() {
    struct Bank b = readData();
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount > b.balance) {
        printf("Insufficient balance!\n");
        return;
    }

    b.balance -= amount;
    saveData(b);
    printf("Amount Withdrawn Successfully!\n");
}

void balance() {
    struct Bank b = readData();
    printf("Current Balance: %.2f\n", b.balance);
}

void enquiry() {
    struct Bank b = readData();
    printf("\n----- ACCOUNT DETAILS -----\n");
    printf("Name: %s\n", b.name);
    printf("Account No: %d\n", b.acc_no);
    printf("Balance: %.2f\n", b.balance);
}

int main() {
    int choice;
    struct Bank b = readData();

    do {
        printf("\n------ BANK MENU ------\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Balance\n");
        printf("4. Enquiry\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: deposit(); break;
            case 2: withdraw(); break;
            case 3: balance(); break;
            case 4: enquiry(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 5);

    return 0;
}

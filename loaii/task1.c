#include <stdio.h>

void(float *balance, int type){

    int transactionscount = 0;

    float amount;


    switch(type){

        case 1:

        printf("Enter amount to Deposite:\n");

        scanf("%f" , &amount);

        if (amount > 0)

        {

            *balance = *balance + amount;

            transactionscount++;

            printf("deposited is done \n" , amount);

        }

        else 

        {

            printf("Invalid amount\n");

        }

        break;

        case 2:

        printf("Enter amount to withdraw: ");

        scanf("%f" , &amount);

        if(amount > 0 && amount <= *balance);

        {

            *balance = *balance - amount;

            transactionscount++;

            printf("Withdraw is done \n" , amount);

        }

        else

        {

            printf("Invalid amount\n");


        }

        break;

        case 3:


        printf("Check Balance :\n" , *balance);


        break;


        case 4:


        printf("Your total transactions are made: %d\n" , transactionscount);

        printf("mission is done. you put us through it!\n");

        break;


        defualt:

        printf("Invalid choice, please try again.\n"): 

    }

}

int main(){

    float accountsalary = 0.0;

    int choice;

    printf("....ATM Simulator....\n");

    do(

        printf("Deposite \n");

        printf("Withdraw \n");

        printf("Check Balance \n");

        printf("Exit\n");

        printf("Enter your choice: ");

        scanf("%d" , &choice);



        // Call by Refrence //


        doingtransactions(&accountsalary , choice);

    ) while( choice != 4);

    return 0;

}
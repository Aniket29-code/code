#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
char name[30][10];
char pan[30][10];
int det[10][6];
int count = 0;
int generate()
{ // To create a random 6 digit acc no.
    int i = 1;
    int acc = 0;
    srand(time(0));
    while (i < 6)
    {
        acc = acc * 10 + rand() % 10;
        i++;
    }
    acc = acc * 10 + count;
    return acc;
}
int input()
{
    int j = 0, c;
    do
    {
        printf("Enter your choice :\n 1. Saving Accout. \n 2. Current Account.\n");
        scanf("%d", &c); // 0
        if (c != 1 && c != 2)
            printf("Invalid Input !!\n\n");
    } while (c != 1 && c != 2);
    det[count][j++] = c;
    printf("Enter your Age\n");
    scanf("%d", &det[count][j++]); // 1
    printf("Enter your Adhaar no.\n");
    scanf("%d", &det[count][j++]); // 2
    printf("Enter your Mobile no. \n");
    scanf("%d", &det[count][j++]); // 3
    printf("\nYour Account Has been Created Succesfully !! \n");
    det[count][j++] = generate(); // 4
    printf("Your account no. is = %d \n\n", det[count][4]);
    printf("Deposit an initial amt\n");
    scanf("%d", &det[count][j++]); // 5
    return 0;
}
int start()
{
    gets(name[count]);
    printf("Enter Your Name :\n");
    gets(name[count]);
    printf("Enter Your Pancard no. :\n");
    gets(pan[count]);
    input();
    count++;
    return 0;
}
int fetch()
{
    int i, c, acc;
    do
    {
        printf("Press\n 1 . To Enter your Acc no. \n             or\n 2 . To Enter your Name\n");
        scanf("%d", &c);
        if (c != 1 && c != 2)
            printf("Invalid Option Pressed!! \n\n");
    } while (c != 1 && c != 2);
    if (c == 1)
    {
        printf("Enter your acc no. :\n");
        scanf("%d", &acc);
        acc = acc % 10;
    }
    else
    {
        char n2[30];
        gets(n2);
        printf("Enter your name\n");
        gets(n2);
        for (i = 0; i <= count; i++)
        {
            if (strcmp(name[i], n2) == 0)
                break;
        }
        acc = i;
    }
    return acc;
}
int passbook()
{
    int acc = fetch();
    printf("Name = %s\n", name[acc]);
    printf("Pancard no. = %s\n", pan[acc]);
    if (det[acc][0] == 1)
        printf("Account Type  =  Savings\n ");
    else
        printf("Account Type = Current\n");
    printf("Acc no. = %d\n", det[acc][4]);
    printf("Age = %d\n", det[acc][1]);
    printf("Mobile no. = %d\n", det[acc][3]);
    printf("Adhaar no. = %d\n", det[acc][2]);
    printf("Balance = %d\n", det[acc][5]);
    return 0;
}
int check()
{
    int acc = fetch();
    printf("Balance = %d\n", det[acc][5]);
    return 0;
}
int withdraw()
{
    int withdrw;
    int acc = fetch();
    printf("Balance = %d\n", det[acc][5]);
    printf("Enter the amount to be withdrawn:-  ");
    scanf("%d", &withdrw);
    det[acc][5] = det[acc][5] - withdrw;
    printf("\nNew Balance = %d\n", det[acc][5]);
    return 0;
}
int deposit()
{
    int depo;
    int acc = fetch();
    printf("Balance = %d\n", det[acc][5]);
    printf("Enter the amount to be Deposited:- ");
    scanf("%d", &depo);
    det[acc][5] = det[acc][5] + depo;
    printf("\nNew Balance = %d\n", det[acc][5]);
    return 0;
}
int main()
{
    int c;
    do
    {
        printf("How can we Help you !! \n\nPress :-\n 1. Open New Account \n 2. View Passbook \n 3. Check Balance \n 4. Withdraw Money \n 5. Deposit Money \n");
        scanf("%d", &c);

        if (c == 1)
            start();
        else if (c == 2 && count > 0)
            passbook();
        else if (c == 3 && count > 0)
            check();
        else if (c == 4 && count > 0)
            withdraw();
        else if (c == 5 && count > 0)
            deposit();
        else
            printf("Invalid Input !!\n");
        printf("\n--------------------------------------\n");
    } while (1 == 1);
    return 0;
}
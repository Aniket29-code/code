// creating a linklist
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
typedef struct node ns; // renaming the datatype as (ns)
ns *start = NULL;
ns *end = NULL; // created end pointer to store the value of last element , for easy insertion at end
int count = 0;
void create();
void insert(int x, int n);
void delete();
void print();
int search();
void reverse();
void counter();
int main()
{
    int ch;
    while (1 == 1)
    {
        printf("\nPRESS :-\n 1. TO CREATE\n 2. TO INSERT \n 3. TO DELETE\n 4. TO PRINT\n 5. TO SEARCH\n 6. TO REVERSE\n 7. TO COUNT \n");
        scanf("%d", &ch);
        if (ch == 1)
            create();
        else if (ch == 2)
        {
            int x, n;
            printf("input the element = ");
            scanf("%d", &x);
            printf("\n TO INSERT AT END PRESS 0 \n or\n ENTER THE RESPECTIVE POSITION = ");
            scanf("%d", &n);
            if (n == 0)
                n = count + 1;
            insert(x, n);
        }
        else if (ch == 3)
            delete();
        else if (ch == 4)
            print();
        else if (ch == 5)
            search();
        else if (ch == 6)
            reverse();
        else if (ch == 7)
            counter();
    }
    return 0;
}
void create()
{
    if (start == NULL)
    {
        int i = 1, x, n;
        printf("input the size of the list = ");
        scanf("%d", &n);
        while (i <= n)
        {
            printf("input the value no. %d = ", i);
            scanf("%d", &x);
            insert(x, i);
            i++;
        }
        printf("A LIST OF %d ELEMENTS CREATED SUCCESSFULLY !!!", n);
    }
    else
        printf("ALREADY A LINKLIST EXISTS \n TRY TO INSERT ELEMENTS \n");
}
void insert(int x, int n)
{
    if (n > count + 1 || n < 0)
        printf("INVALID POSITION!!!\n");
    else
    {
        count++;
        ns *temp = (ns *)malloc(sizeof(ns)); // creating space for new data and link
        (*temp).data = x;                    // used it for fun we can use arrow representation too
        temp->link = NULL;
        if (start == NULL)
        {
            start = temp;
            end = start;
        }
        else
        {
            if (n == count)
                end->link = temp; // by using end pointer the insertion time complexibility reduces from O(n)-->O(1)
            else
            {
                int i = 1;
                ns *temp2 = start;
                while (i < n - 1)
                {
                    temp2 = temp2->link;
                    i++;
                }
                if (n == 1)
                {
                    temp->link = start;
                    start = temp;
                }
                else
                {
                    if (temp2->link == NULL)
                        temp2->link = temp;
                    else
                    {
                        temp->link = temp2->link;
                        temp2->link = temp;
                    }
                }
            }
            end = temp;
        }
        printf("%d inserted in position %d SUCCESSFULLY\n", temp->data, n);
    }
}
void delete()
{
    ns *temp2 = start;
    if (start == NULL)
        printf("NO ELEMENTS PRESENT TO BE DELETED !!!\n");
    else
    {
        int n;
        printf("input the position = ");
        scanf("%d", &n);
        if (n > count || n < 0)
            printf("INVALID POSITION!!!");
        else
        {
            int i = 1;
            while (i < n - 1)
            {
                temp2 = temp2->link;
                i++;
            }
            if (n == 1)
            {
                start = temp2->link;
                free(temp2);
                end = start;
            }
            else
            {
                ns *temp = temp2->link;   // storing the address of the element to be deleted
                temp2->link = temp->link; // storing the address of the (n+1)th element in the (n-1)th link
                free(temp);
                end = temp2;
            }
            printf("ELEMENT DELETED SUCCESSFULLY !!!\n");
            count--;
        }
    }
}
void print()
{
    if (start != NULL)
    {
        printf("THE LIST ELEMENTS ARE :- \n");
        ns *temp = start;
        while (temp != NULL)
        {
            printf("%d  ", temp->data);
            temp = temp->link;
        }
    }
    else
        printf("THE LIST IS EMPTY !!!\n");
}
int search()
{
    if (start == NULL)
        printf("NO ELEMENTS PRESENT TO BE SEARCHED");
    else
    {
        int x, c = 0, i = 1;
        printf("input the item to be searched = ");
        scanf("%d", &x);
        ns *temp = start;
        while (temp != NULL)
        {
            if (temp->data == x)
            {
                c = 1;
                break;
            }
            else
            {
                temp = temp->link;
                i++;
            }
        }
        if (c)
            printf("ITEM FOUND IN POSITION %d\n", i);
        else
            printf("ITEM NOT PRESENT IN THE LIST\n");
    }
}
void reverse()
{
    if (start == NULL)
        printf("LIST IS EMPTY !!!\n");
    else if (start->data != NULL)
    {
        ns *temp = start;
        end = start;
        ns *temp3 = NULL;
        while (temp->link != NULL)
        {
            ns *temp2 = temp->link;
            temp->link = temp3;
            ns *temp4 = temp;
            temp = temp2;
            temp3 = temp4;
        }
        temp->link = temp3;
        start = temp;
    }
    printf("THE LIST IS REVERSED SUCCESSFULLY !!!\n");
}
void counter()
{
    printf("\nTHE TOTAL ELEMENTS ARE = %d\n", count);
}
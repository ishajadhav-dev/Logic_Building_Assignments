/* Q5. Display largest digit of all elements of Singly LL

    Input LL :   11   250    532    419
    Output LL :  1     5      5      9
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;
    
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

void DisplayLarge(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMax = 0;
        
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit > iMax)
            {
                iMax = iDigit;
            }
            
            iNo = iNo / 10;
        }

        printf("%d\t",iMax);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);
    

    DisplayLarge(First);

    

    return 0;
}


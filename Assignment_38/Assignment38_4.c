/* Q4. Display smallest digit of all elements of Singly LL

    Input LL :   11   250    532    415
    Output LL :  1     0      2      1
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

void DisplaySmall(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iMin = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMin = 9;
        
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < iMin)
            {
                iMin = iDigit;
            }
            
            iNo = iNo / 10;
        }

        printf("%d\t",iMin);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);
    

    DisplaySmall(First);

    

    return 0;
}


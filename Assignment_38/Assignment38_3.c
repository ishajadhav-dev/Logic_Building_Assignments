/* Q3. Display product of all digits of all elements of Singly LL
(Don't consider 0)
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

void DisplayProduct(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iProd = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iProd = 1;
        
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }
            
            iNo = iNo / 10;
        }

        printf("%d\t",iProd);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);
    

    DisplayProduct(First);

    

    return 0;
}


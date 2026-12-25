//Q1. return second maximum element from Singly LL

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

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecondMax = 0;

    iMax = Head->data;
    iSecondMax = -1;

    Head = Head->next;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->data;
        }
        else if(Head->data > iSecondMax && Head->data < iMax)
        {
            iSecondMax =Head->data;
        }
        Head = Head->next;
    }
    return iSecondMax;
}

int main()
{
    PNODE First = NULL;

    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);
    

    iRet = SecMaximum(First);
    printf("Second Maximum elements is : %d\n",iRet);
  
    return 0;
}


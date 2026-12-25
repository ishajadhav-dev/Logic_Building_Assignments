//Q1. Display perfect numbers from Singly LL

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

int DisplayPerfect(PNODE Head)
{
   int i = 0;
   int iSum = 0;
   int iNo = 0;
   int iCount = 0;

   while(Head != NULL)
   {
        iNo = Head->data;
        iSum = 0;

        for(i = 1; i <= iNo/2; i++)
        {
            if(iNo % i == 0)
            {
                iSum = iSum + i;
            }
        }

        if(iSum == iNo && iNo > 1)
        {
            printf("%d\t",iNo);
            iCount++;
        }
        Head = Head->next;
   }
   return iCount;
}

int main()
{
    PNODE First = NULL;

    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);
    

    iRet = DisplayPerfect(First);

    

    return 0;
}


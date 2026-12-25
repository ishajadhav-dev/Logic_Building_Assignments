//Q2. Display all prime numbers from Singly LL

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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iFlag  = 0;
    int iCount = 0;

    while(Head != NULL)
    {
        iFlag = 0;

        if(Head->data > 1)
        {
            for(iCnt = 2; iCnt <= Head->data/2; iCnt++)
            {
                if(Head->data % iCnt == 0)
                {
                    iFlag = 1;
                    break;
                }
            }
            if(iFlag == 0)
            {
                printf("%d\t",Head->data);
                iCount++;
            }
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
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);
    

    iRet = DisplayPrime(First);

  
    return 0;
}


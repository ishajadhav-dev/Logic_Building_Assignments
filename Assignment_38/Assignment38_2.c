//Q2. Display all palindrome elements of Singly LL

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

void DisplayPalindrome(PNODE Head)
{
    int iDigit = 0;
    int iNo = 0;
    int iRev = 0;
    int temp = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iRev = 0;

        temp = iNo;

        while(temp != 0)
        {
            iDigit = temp % 10;
            iRev = (iRev * 10) + iDigit;
            temp = temp / 10;
        }

        if(iNo == iRev)
        {
            printf("%d\t",iNo);
        }
        Head = Head->next;   
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);
    

    DisplayPalindrome(First);

    

    return 0;
}


#include<iostream>
#include<cstdlib>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

class SinglyLL1
{
public:
    PNODE first;
    int iCount;

    SinglyLL1()
    {
        cout<<"Object created successfully"<<endl;
        first = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn = new NODE;
        newn->data = iNo;
        newn->next = NULL;

        if(first == NULL)
        {
            first = newn;
        }
        else
        {
            newn->next = first;
            first = newn;
        }
        iCount++;
    }

    void InsertLast(int iNo)
    {
        PNODE newn = new NODE;
        PNODE temp = NULL;

        newn->data = iNo;
        newn->next = NULL;

        if(first == NULL)
        {
            first = newn;
        }
        else
        {
            temp = first;
            while(temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newn;
        }
        iCount++;
    }

    void DeleteFirst()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return;
        }
        else if(first->next == NULL)
        {
            delete first;
            first = NULL;
        }
        else
        {
            temp = first;
            first = first->next;
            delete temp;
        }
        iCount--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return;
        }
        else if(first->next == NULL)
        {
            delete first;
            first = NULL;
        }
        else
        {
            temp = first;
            while(temp->next->next != NULL)
            {
                temp = temp->next;
            }
            delete temp->next;
            temp->next = NULL;
        }
        iCount--;
    }

    void InsertAtPos(int iNo, int iPos)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        int iSize = Count();

        if(iPos < 1 || iPos > iSize + 1)
        {
            cout<<"Invalid Position"<<endl;
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iSize + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;

            temp = first;
            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp->next;
            }
            newn->next = temp->next;
            temp->next = newn;
            
            iCount++; // Moved inside 'else' to avoid double counting
        }
    }

    void DeleteAtPos(int iPos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int iSize = Count();

        if(iPos < 1 || iPos > iSize)
        {
            cout<<"Invalid Position"<<endl;
            return;
        }

        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iSize)
        {
            DeleteLast();
        }
        else
        {
            temp = first;
            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp->next;
            }
            target = temp->next;
            temp->next = target->next;
            delete target;

            iCount--;
        }
    }

    void Display()
    {
        PNODE temp = first;

        while(temp != NULL)
        {
            cout<<" | "<<temp->data<<" |->";
            temp = temp->next;
        }
        cout<<" NULL"<<endl;
    }

    int Count()
    {
        return iCount;
    }
};

int main()
{
    SinglyLL1 obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105, 5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(3);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}

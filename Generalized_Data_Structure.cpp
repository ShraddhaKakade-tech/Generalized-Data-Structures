#include<iostream>
using namespace std;

//------------------------------------------------------------------------------
//  Generic Node Structure
//--------------------------------------------------------------------------------

//--------------------Singly Node--------------------------------------------

template <class T>
struct Snode
{
    T data;
    struct Snode *next;
};

//--------------------Doubly Node--------------------------------------------


template <class T>
struct Dnode
{
    T data;
    struct Dnode *next;
    struct Dnode *prev;
};

//------------------------------------------------------------------------------
//  Singly Linear LinkedList
//--------------------------------------------------------------------------------

template <class T>
class SinglyLL
{
    public:
        struct Snode<T> *first;     
        int iCount;
        SinglyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();

};

template <class T>
SinglyLL<T> :: SinglyLL()
{
    cout<<"Object created successfully"<<endl;
    first = NULL;
    iCount = 0;
}

template <class T>
void  SinglyLL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;
    newn = new Snode<T> ;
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

template <class T>
void SinglyLL<T> ::  InsertLast(T iNo)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;
    
    newn = new Snode<T>;
    temp = NULL;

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

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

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

template <class T>
void SinglyLL<T> ::  DeleteLast()
{
    struct Snode<T> *temp = NULL;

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

template <class T>
void SinglyLL<T> ::  InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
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
        newn = new Snode<T>;
        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for(int i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
        
        iCount++; 
    }
}

template <class T>
void SinglyLL<T> ::  DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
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

template <class T>
void SinglyLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" |->";
        temp = temp->next;
    }
    cout<<" NULL"<<endl;
}

template <class T>
int SinglyLL<T> ::  Count()
{
    return iCount;
}


//------------------------------------------------------------------------------
//  Singly Circular LinkedList
//--------------------------------------------------------------------------------

template <class T>
class SinglyCL
{   
    public:
        struct Snode<T> *first; 
        struct Snode<T> *last; 
        int iCount;

        SinglyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        
};

template <class T>
SinglyCL<T> :: SinglyCL()
{
    cout<<"Object created successfully"<<endl;
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }
    last->next = first;
    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    int iSize = 0, i = 0;

    iSize = Count();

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
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
         
        iCount++;
    }

}

template <class T>
void SinglyCL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete last->next;

        last->next = first;
    }
    
    iCount--;
    
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete temp->next;
        last = temp;
    }
    last->next = first;
    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;
    int iSize = 0, i = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize)
    {   
        cout<<"Invalid position"<<endl;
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
        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        delete target;
        iCount--;
    }


}

template <class T>
void SinglyCL<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    if(first == NULL && last == NULL)
    {
        return;
    }
    temp = first;
    do
    {
        cout<<"| "<<first->data<<" |->";
        first = first->next;
    }while(first != last->next);

    cout<<endl;
}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

//------------------------------------------------------------------------------
//  Doubly Linear LinkedList
//--------------------------------------------------------------------------------

template <class T>
class DoublyLL
{
    public:
        T data;
        int iCount;
        struct Dnode<T> *first;
        DoublyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};


template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"Object created successfully"<<endl;
    data = T();
    iCount = 0;
    first = NULL;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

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
        first->prev = NULL;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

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

template <class T>
void DoublyLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |=>";
        temp = temp->next;
    }
    cout<<endl;
    }

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    int i = 0, iSize = 0;

    iSize = Count();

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
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
    
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;

    int iSize = 0, i = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize)
    {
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
    
}


//------------------------------------------------------------------------------
//  Doubly Circular LinkedList
//--------------------------------------------------------------------------------

template <class T>
class DoublyCL
{
public:
    int iCount;
    struct Dnode<T> *first;
    struct Dnode<T> *last;

    DoublyCL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo, int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

template <class T>
DoublyCL<T>::DoublyCL()
{
    cout<<"Object created successfully"<<endl;
    iCount = 0;
    first = NULL;
    last = NULL;
}

template <class T>
void DoublyCL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> *newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCL<T>::InsertLast(T iNo)
{
    struct Dnode<T> *newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCL<T>::DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;
        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;
        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::Display()
{
    struct Dnode<T> *temp = first;

    if(first == NULL && last == NULL)
    {
        cout<<"List is empty"<<endl;
        return;
    }

    do
    {
        cout<<"| "<<temp->data<<" |<=>";
        temp = temp->next;
    } while(temp != last->next);

    cout<<endl;
}

template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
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
        newn = new Dnode<T>;
        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(int i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        newn->prev = temp;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void DoublyCL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;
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
        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
}

//------------------------------------------------------------------------------
//  Generic Stack
//--------------------------------------------------------------------------------

template <class T>
class Stack
{
public:
    struct Snode<T> *first;
    int iCount;

    Stack();
    void push(T iNo);
    T pop();
    void Display();
    int Count();
};

template <class T>
Stack<T>::Stack()
{
    cout<<"Stack Object gets created successfully"<<endl;
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T>::push(T iNo)
{
    struct Snode<T> *newn = new Snode<T>;

    newn->data = iNo;
    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T>::pop()
{
    struct Snode<T> *temp = NULL;
    T iRet = T();

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
        return iRet;
    }
    else
    {
        iRet = first->data;
        temp = first;
        first = first->next;
        delete temp;

        iCount--;
        return iRet;
    }
}

template <class T>
void Stack<T>::Display()
{
    struct Snode<T> *temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |"<<endl;
        temp = temp->next;
    }
    cout<<endl;
}

template <class T>
int Stack<T>::Count()
{
    return iCount;
}

//------------------------------------------------------------------------------
//  Generic Queue
//--------------------------------------------------------------------------------

template <class T>
class Queue
{
public:
    int iCount;
    struct Snode<T> *first;
    struct Snode<T> *last;

    Queue();
    void Enqueue(T iNo);   
    T Dequeue();           
    void Display();
    int Count();
};

template <class T>
Queue<T>::Queue()
{
    cout<<"Queue object created successfully"<<endl;
    iCount = 0;
    first = NULL;
    last = NULL;
}

template <class T>
void Queue<T>::Enqueue(T iNo)
{
    struct Snode<T> *newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }
    iCount++;
}

template <class T>
T Queue<T>::Dequeue()
{
    T value = T();
    struct Snode<T> *temp = NULL;

    if(first == NULL && last == NULL)
    {
        cout<<"Queue is empty"<<endl;
        return value;
    }
    else if(first == last)
    {
        value = first->data;
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        value = first->data;
        temp = first;
        first = first->next;
        delete temp;
    }
    iCount--;
    return value;
}

template <class T>
void Queue<T>::Display()
{
    struct Snode<T> *temp = first;

    if(first == NULL && last == NULL)
    {
        cout<<"Queue is empty"<<endl;
        return;
    }

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |->";
        temp = temp->next;
    }
    cout<<" NULL"<<endl;
}

template <class T>
int Queue<T>::Count()
{
    return iCount;
}


int main()
{
    
    return 0;
}

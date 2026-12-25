#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

class DoublyLL
{
    public:
        PNODE first;
        int iCount;

    DoublyLL()
    {
        cout<<"Object of doubly LL gets created succesfully"<<endl;
        first = NULL;
        iCount = 0;
    }

    void InsertFirst(int ino)
    {
        PNODE newn = new NODE;
        newn -> data = ino;
        newn -> next = NULL;
        newn -> prev = NULL;

        if (first == NULL)
        {
            first = newn;
        }
        else
        {
            newn -> next = first;
            first -> prev = newn;
            first = newn;
        }
        iCount++;
    }

    void InsertLast(int ino)
    {
        PNODE temp = NULL;
        PNODE newn = new NODE;
        newn -> data = ino;
        newn -> next = NULL;
        newn -> prev = NULL;

        if (first == NULL)
        {
            first = newn;
        }
        else
        {
            temp = first;
            while (temp -> next != NULL)
            {
                temp = temp -> next;
            }
            temp -> next = newn;
            newn -> prev = temp;
        }
        iCount++;
    }

    void InsertAtPos(int ino, int iPos)
    {
        int i = 0;
        PNODE newn = NULL;
        PNODE temp = NULL;

        if ((iPos < 1) || (iPos > iCount + 1))
        {
            cout<<"invalid position\n";
            return;
        }

        if (iPos == 1)
        {
            InsertFirst(ino);
        }
        else if (iPos == iCount + 1)
        {
            InsertLast(ino);
        }
        else
        {
            temp = first;
            newn = new NODE;
            newn -> data = ino;
            newn -> next = NULL;
            newn -> prev = NULL;

            for (i = 1; i < iPos - 1; i++)
            {
                temp = temp -> next;
            }
            newn -> next = temp -> next;
            temp -> next -> prev = newn;
            temp -> next = newn;
            newn -> prev = temp;
            iCount++;
        }
    }

    void DeleteFirst()
    {
        PNODE temp = NULL;

        if (first == NULL)
        {
            return;
        }
        else if (first -> next == NULL)
        {
            delete first;
            first = NULL;
        }
        else
        {
            temp = first;
            first = first -> next;
            first -> prev = NULL;
            delete temp;
        }
        iCount--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if (first == NULL)
        {
            return;
        }
        else if (first -> next == NULL)
        {
            delete first;
            first = NULL;
        }
        else
        {
            temp = first;
            while (temp -> next -> next != NULL)
            {
                temp = temp -> next;
            }
            delete temp -> next;
            temp -> next = NULL;
        }
        iCount--;
    }

    void DeleteAtPos(int iPos)
    {
        int i = 0;
        PNODE target = NULL;
        PNODE temp = NULL;

        if ((iPos < 1) || (iPos > iCount))
        {
            cout<<"invalid position\n";
            return;
        }

        if (iPos == 1)
        {
            DeleteFirst();
        }
        else if (iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            temp = first;
            for (i = 1; i < iPos - 1; i++)
            {
                temp = temp -> next;
            }
            target = temp -> next;
            temp -> next = temp -> next -> next;
            temp -> next -> prev = temp;
            delete target;
            iCount--;
        }
    }

    void display()
    {
        PNODE temp = first;
        while (temp != NULL)
        {
            cout<<"|"<<temp->data<<"| <=> ";
            temp = temp -> next;
        }
        cout<<"NULL\n";
    }

    int count()
    {
        return iCount;
    }
};

int main()
{
    DoublyLL obj;
    int iret = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.display();
    iret = obj.count();
    cout<<"number of nodes are :"<<iret<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);

    obj.display();
    iret = obj.count();
    cout<<"number of nodes are :"<<iret<<endl;

    obj.InsertAtPos(105, 4);

    obj.display();
    iret = obj.count();
    cout<<"number of nodes are :"<<iret<<endl;

    obj.DeleteAtPos(4);

    obj.display();
    iret = obj.count();
    cout<<"number of nodes are :"<<iret<<endl;

    obj.DeleteFirst();
    obj.DeleteLast();

    obj.display();
    iret = obj.count();
    cout<<"number of nodes are :"<<iret<<endl;

    return 0;
}

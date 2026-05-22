#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    void insertstart(int value, Node *&head)
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = head;
        head = newNode;
    }

    void insertend(int value, Node *&head)
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            return;
        }

        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void deletestart(Node *&head)
    {
        if (head == NULL)
        {
            cout << "LINKED LIST IS NULL" << endl;
            return;
        }
        Node *temp = head;
        head = head->next;
        delete temp;
    }

    void deleteend(Node *&head)
    {
        if (head == NULL)
        {
            cout << "LINKED LIST IS NULL" << endl;
            return;
        }
        if (head->next == NULL)
        {
            delete head;
            head = NULL;
            return;
        }
        Node *temp = head;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }

void display(Node *head)
{
    if(head == NULL)
    {
        cout << "LIST IS EMPTY";
    }

    else{
         Node *temp = head;

         while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
    }

    
}

    int count(Node *head)
    {
        int count = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
        return count;
    }

    void reverse(Node *&head)
    {
        Node *prev = NULL;
        Node *current = head;
        Node *next = NULL;

        while (current != NULL)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }

    void update(Node *head, int oldValue, int newValue)
    {
        Node *temp = head;
        while (temp != NULL)
        {
            if (temp->data == oldValue)
            {
                temp->data = newValue;
                return;
            }
            temp = temp->next;
        }
        cout << "Value not found in the linked list." << endl;
    }
};

int main()
{
    Node *head = NULL;
    Node call;

    while (true)
    {
        cout << "Enter 1 to insertstart in starting: " << endl;
        cout << "Enter 2 to insertend in ending: " << endl;
        cout << "Enter 3 to delete from starting: " << endl;
        cout << "Enter 4 to delete from ending: " << endl;
        cout << "Enter 5 to display: " << endl;
        cout << "Enter 6 to count: " << endl;
        cout << "Enter 7 to reverse: " << endl;
        cout << "Enter 8 to update: " << endl;
        cout << "Enter 9 to exit: " << endl;

        int choice;
        cout << endl
             << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
        {
            int value;

            cout << "Enter the Number Of element you need :- "<< " "<<endl;
            cin >> value;

            for (int i = 0; i < value; i++)
            {
                int ele;

                cout << "Ente The " << i + 1 << "Value :- ";
                cin >> ele;
                
            }

            call.insertstart(value, head);
            break;
        }

        case 2:
        {
            int value;

            cout << "Enter value to insert at the end: ";
            cin >> value;

            call.insertend(value, head);
            break;
        }

        case 3:
            call.deletestart(head);
            cout << "starting node deleted successfully";
            break;

        case 4:
            call.deleteend(head);
            cout << "ending node deleted successfully";

            break;

        case 5:
            call.display(head);
            break;

        case 6:
            cout << "Count: " << call.count(head) << endl;
            break;

        case 7:
            call.reverse(head);
            break;

        case 8:
        {
            int oldValue, newValue;

            cout << "Enter value to update: ";
            cin >> oldValue;

            cout << "Enter new value: ";
            cin >> newValue;

            call.update(head, oldValue, newValue);
            break;
        }

        case 9:
            cout << "Exiting..." << endl;
            return 0;

        default:
            cout << "Invalid choice. Please try again." << endl;
        }
        cout << endl;
    }
    return 0;
}
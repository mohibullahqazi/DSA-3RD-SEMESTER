#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class StudentLinkedList
{
private:
    Node *head;

public:
    StudentLinkedList()
    {
        head = NULL;
    }

    void append(int value)
    {
        Node *newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            Node *current = head;
            while (current->next != NULL)
            {
                current = current->next;
            }
            current->next = newNode;
        }
    }

    void insert(int position, int value)
    {
        Node *newNode = new Node;
        newNode->data = value;

        if (position == 1)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            Node *current = head;
            for (int i = 1; i < position - 1 && current != NULL; i++)
            {
                current = current->next;
            }
            if (current != NULL)
            {
                newNode->next = current->next;
                current->next = newNode;
            }
        }
    }

    void remove(int position)
    {
        if (head == NULL) return;

        if (position == 1)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
        else
        {
            Node *current = head;
            for (int i = 1; i < position - 1 && current->next != NULL; i++)
            {
                current = current->next;
            }
            if (current->next != NULL)
            {
                Node *temp = current->next;
                current->next = temp->next;
                delete temp;
            }
        }
    }

    int search(int value)
    {
        Node *current = head;
        int position = 1;

        while (current != NULL)
        {
            if (current->data == value)
            {
                return position;
            }
            current = current->next;
            position++;
        }
        return -1;
    }

    void display()
    {
        Node *current = head;
        while (current != NULL)
        {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    ~StudentLinkedList()
    {
        Node *current = head;
        while (current != NULL)
        {
            Node *temp = current;
            current = current->next;
            delete temp;
        }
        head = NULL;
    }
};

int main()
{
    cout << "========== STUDENT ROLL NUMBER MANAGEMENT ==========" << endl;

    StudentLinkedList list;

    list.append(101);
    list.append(102);
    list.append(103);
    list.append(104);
    list.append(105);

    cout << "Original List: ";
    list.display();

    list.insert(3, 999);
    cout << "After Insert (position 3, value 999): ";
    list.display();

    list.remove(2);
    cout << "After Delete (position 2): ";
    list.display();

    int pos1 = list.search(103);
    if (pos1 != -1)
    {
        cout << "Searching for 103... Found at position " << pos1 << endl;
    }
    else
    {
        cout << "Searching for 103... Not found" << endl;
    }

    int pos2 = list.search(555);
    if (pos2 != -1)
    {
        cout << "Searching for 555... Found at position " << pos2 << endl;
    }
    else
    {
        cout << "Searching for 555... Not found" << endl;
    }

    cout << "All memory released successfully." << endl;
    cout << "==========================================================" << endl;

    return 0;
}

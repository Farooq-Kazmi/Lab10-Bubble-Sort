#include <iostream>
using namespace std;

//ARRAY BUBBLE SORT
void bubbleSortArray(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void displayArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

//LINKED LIST BUBBLE SORT
struct Node
{
    int salary;
    Node* next;
};

void insert(Node*& head, int value)
{
    Node* newNode = new Node();
    newNode->salary = value;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else
    {
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

void bubbleSortList(Node* head)
{
    if (head == NULL)
        return;

    bool swapped;
    Node* ptr;
    Node* last = NULL;

    do
    {
        swapped = false;
        ptr = head;

        while (ptr->next != last)
        {
            if (ptr->salary > ptr->next->salary)
            {
                int temp = ptr->salary;
                ptr->salary = ptr->next->salary;
                ptr->next->salary = temp;
                swapped = true;
            }
            ptr = ptr->next;
        }
        last = ptr;
    } while (swapped);
}

void displayList(Node* head)
{
    while (head != NULL)
    {
        cout << head->salary << " ";
        head = head->next;
    }
    cout << endl;
}

 //MAIN FUNCTION
int main()
{
    // Array salaries (Permanent Employees)
    int salariesArray[10] = {45000, 32000, 50000, 28000, 60000,
                             42000, 38000, 70000, 35000, 48000};

    // Linked list salaries (Contract Employees)
    Node* head = NULL;
    int listSalaries[10] = {52000, 30000, 47000, 39000, 61000,
                            34000, 45000, 29000, 56000, 41000};

    for (int i = 0; i < 10; i++)
        insert(head, listSalaries[i]);

    cout << "Before Sorting (Array Salaries):\n";
    displayArray(salariesArray, 10);

    bubbleSortArray(salariesArray, 10);

    cout << "After Sorting (Array Salaries):\n";
    displayArray(salariesArray, 10);

    cout << "\nBefore Sorting (Linked List Salaries):\n";
    displayList(head);

    bubbleSortList(head);

    cout << "After Sorting (Linked List Salaries):\n";
    displayList(head);

    return 0;
}

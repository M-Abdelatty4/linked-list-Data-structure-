#include <iostream>
using namespace std;
class node {
public:
    int data;
    node* next;
};

class linkedlist {
public:
    node* head;

    linkedlist() {
        head = NULL;
    }

    bool isempty() {
        return (head == NULL);
    }
    void insertfirst(int newvalue) {
        node* newnode=new node();
        newnode->data = newvalue;

        if (isempty()) {
            
            newnode->next = NULL;
            head = newnode;
        }
        else
        {
            
            newnode->next = head;
            head = newnode;

        }

           
    }
    void display() {
        node* temp=head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;

        }
    }
   int count() {
       int counter=0;
        node* temp = head;
        while (temp != NULL) {

            counter++;
            temp = temp->next;

        }
        return counter;
    }
   bool isfound(int key) {
       bool found=false;
       node* temp = head;
       while (temp != NULL) {
           if (temp->data == key)
               found = true;
      }
   
       return found;
   }

   void insertbefore(int item, int newvalue) {
       if (isempty()) { // 1
           cout << "List is empty!\n";
           return;
       }

       node* newnode = new node();
       newnode->data = newvalue;

       if (head->data == item) { 
           newnode->next = head;
           head = newnode;
           return;
       }

       node* temp = head;
       while (temp->next != NULL && temp->next->data != item) {
           temp = temp->next;
       }

       if (temp->next == NULL) {
           cout << "Item not found!\n";
           delete newnode;
       }
       else {
           newnode->next = temp->next;
           temp->next = newnode;
       }
   }

   void append(int newvalue) {
       if (isempty()) {
           insertfirst(newvalue);
           
       }
       else {
           node* newnode = new node();
           newnode->data = newvalue;
           node* temp = head;

           while (temp->next != NULL) {

               temp = temp->next;
           }
           
           temp->next = newnode;
           newnode->next = NULL;
       }
   }

   void delet(int item) {
       if (isempty()) 
           cout << "the list is empty!";
       node* delptr = head;
       if (head->data == item) {
           
           head = head->next;
           delete delptr;

       }
       else
       {
           node* prev = NULL;
           delptr = head;

           while (delptr->data != item) {
               prev = delptr;
               delptr = delptr->next;

           }
           prev->next = delptr->next;
           delete delptr;

       }
   }



};
int main()
{
    linkedlist lst;
    if (lst.isempty()) {
        cout << "the list is empty\n";
    }
    else {
        cout << "the list contains\n" << lst.count();
    }

    int item;
    cout << "enter data to insert :";
    cin >> item;
    lst.insertfirst(item);
    lst.display();
    cout << endl;


    cout << "enter data to insert:";
    cin >> item;
    lst.insertfirst(item);
    lst.display();
    cout << endl;


    cout << "enter data to insert :";
    cin >> item;
    lst.insertfirst(item);
    lst.display();
    cout << endl;


    cout << "enter the item :";
    cin >> item;

    int newvalue;
    cout << "enter data to insert before :";
    cin >> newvalue;
    
    lst.insertbefore(item, newvalue);
    lst.display();
    cout << endl;

    cout << "enter new value to append :";
    cin >> newvalue;
    lst.append(newvalue);
    lst.display();


    cout << endl;
    cout << "enter the item you want to delet :";
    cin >> item;
    lst.delet(item);
    lst.display();

    return 0;
}
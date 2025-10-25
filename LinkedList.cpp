#include<iostream>
using namespace std;
//Node Structure
class Node {
public:
    int data;    //Data Type Integer
    Node* next; //Pointer Next To Points on next node
};
//Function add elements at Position entered
void insertAtPosition(Node*& head, int x, int pos) {
    Node* newNode = new Node();   //New Node For the new element
    newNode->data = x;           //Order new node to take new elemnt(X) in form of Data
    if (pos == 1) {             //IF pos entered by User is 1
        newNode->next = head;  //Next of newnode points to node that head points to it 
        head = newNode;       //Then Head points to NewNode
        return; 
    } 
    //Create Movable Pointer called(temp) to move along theList start from Head
    Node* temp = head;
    //Loop for temp to move from 1&Stop before null ,GO TO Pos given -1 
    for (int i = 1; i < pos - 1 && temp != nullptr; i++)
        temp = temp->next;       //Move Temp to NextNode
    if (temp == nullptr) {      //If pos makes Temp reaches Null
        cout << "Position out of range!\n";
        delete newNode;       //Delete it and not put it
        return;
    }
    //Insert newNode at where temp stands and makes next points to it
    newNode->next = temp->next;
    temp->next = newNode;
}
void printList 

int main() {
    Node* head = nullptr;
    insertAtEnd(head, 10);
    insertAtEnd(head, 20); 
    insertAtEnd(head, 30); 
    printList(head);
}

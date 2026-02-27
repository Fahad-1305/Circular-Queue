#include <iostream>
using namespace std;
int circularQueue[5], n = 5, y, x, front = -1, rear = -1;

void insert() {
   if ((rear + 1) % 5 == front) {
       cout << "Queue is full" << endl;
   } else {
       if (front == -1) {
           front = 0;
       }
       cout << "Enter the element to be inserted: ";
       cin >> x;
       rear = (rear + 1) % 5;
       circularQueue[rear] = x;
   }
}

void deletion() {
   if (front == -1) {
       cout << "Queue is empty" << endl;
   } else {
       cout << "Deleted element is: " << circularQueue[front] << endl;
       if (front == rear) {
           front = -1;
           rear = -1;
       } else {
           front = (front + 1) % 5;
       }
   }
}

int peak() {
   if (front == -1) {
       cout << "Queue is empty" << endl;
       return -1;
   } else {
       return circularQueue[front];
   }
}

void display() {
   if (front == -1) {
       cout << "Queue is empty" << endl;
   } else {
       cout << "Elements in the queue are: ";
       int i = front;
       while (true) {
           cout << circularQueue[i] << " ";
           if (i == rear) {
               break;
           }
           i = (i + 1) % 5;
       }
       cout << endl; // Added to fix missing closing brace issue
   }
}

int main() {
   int choice;
   do {
       cout << "1. Insert" << endl;
       cout << "2. Delete" << endl;
       cout << "3. Peak" << endl;
       cout << "4. Display" << endl;
       cout << "5. Exit" << endl;
       cout << "Enter your choice: ";
       cin >> choice;
       switch (choice) {
       case 1:
           insert();
           break;
       case 2:
           deletion();
           break;
       case 3:
           y = peak();
           if (y != -1) {
               cout << "Element at the front is: " << y << endl;
           }
           break;
       case 4:
           display();
           break;
       case 5:
           cout << "Exiting..." << endl;
           break;
       default:
           cout << "Invalid choice, please try again." << endl;
       }
   } while (choice != 5);
   return 0;
}

// Roll number: 12345
// Lab: Data Structures
// Experiment: 3
// Saved on: 30 Dec 2026, 1:58 pm

#include <stdio.h>

#include <stdlib.h>

struct Node {

int data;

struct Node *next;

};

struct Node *last = NULL;

/* Creation */

void create()

{

int n, i, data;

struct Node *newNode;

printf("Enter the number of nodes: ");

scanf("%d", &n);

if (n <= 0) {

printf("Number of nodes must be greater than 0.\n");

return;

}

/* Clear old list if it exists */

last = NULL;

for (i = 1; i <= n; i++) {

printf("Enter data: ");

scanf("%d", &data);

newNode = (struct Node *)malloc(sizeof(struct Node));

newNode->data = data;

if (last == NULL) {

last = newNode;

newNode->next = last;

}

else {

newNode->next = last->next;

last->next = newNode;

last = newNode;

}

}

printf("Circular linked list created successfully.\n");

}

/* Insertion */

void insert()

{

int data;

struct Node *newNode;

printf("Enter data to insert: ");

scanf("%d", &data);

newNode = (struct Node *)malloc(sizeof(struct Node));

newNode->data = data;

if (last == NULL) {

last = newNode;

newNode->next = last;

}

else {

newNode->next = last->next;

last->next = newNode;

last = newNode;

}

printf("Node inserted successfully.\n");

}

/* Deletion */

void deleteNode()

{

struct Node *temp;

if (last == NULL) {

printf("List is empty.\n");

return;

}

if (last->next == last) {

free(last);

last = NULL;

}

else {

temp = last->next;

last->next = temp->next;

free(temp);

}

printf("Node deleted successfully.\n");

}

/* Traversal */

void traverse()

{

struct Node *temp;

if (last == NULL) {

printf("List is empty.\n");

return;

}

temp = last->next;

printf("Circular Linked List: ");

do {

printf("%d -> ", temp->data);

temp = temp->next;

} while (temp != last->next);

printf("(back to first node)\n");

}

/* Main */

int main()

{

int choice;

while (1) {

printf("\n--- Circular Linked List Operations ---\n");

printf("1. Creation\n");

printf("2. Insertion\n");

printf("3. Deletion\n");

printf("4. Traversal\n");

printf("5. Exit\n");

printf("Enter your choice: ");

scanf("%d", &choice);

switch (choice) {

case 1:

create();

break;

case 2:

insert();

break;

case 3:

deleteNode();

break;

case 4:

traverse();

break;

case 5:

printf("Exiting program...\n");

return 0;

default:

printf("Invalid choice! Please enter 1 to 5.\n");

}

}

}


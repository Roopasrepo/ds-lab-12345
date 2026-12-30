// Roll number: 12345
// Lab: Data Structures
// Experiment: 2
// Saved on: 30 Dec 2026, 1:55 pm

#include <stdio.h>

#include <stdlib.h>

struct Node {

int data;

struct Node *prev;

struct Node *next;

};

struct Node *head = NULL;

/* Creation */

void create() {

int n, i, data;

struct Node *newNode, *temp;

printf("Enter the number of nodes: ");

scanf("%d", &n);

head = NULL;

for (i = 0; i < n; i++) {

printf("Enter data: ");

scanf("%d", &data);

newNode = (struct Node *)malloc(sizeof(struct Node));

newNode->data = data;

newNode->prev = NULL;

newNode->next = NULL;

if (head == NULL) {

head = newNode;

} else {

temp = head;

while (temp->next != NULL)

temp = temp->next;

temp->next = newNode;

newNode->prev = temp;

}

}

printf("Doubly linked list created successfully.\n");

}

/* Insertion */

void insert() {

int data;

struct Node *newNode, *temp;

printf("Enter data to insert: ");

scanf("%d", &data);

newNode = (struct Node *)malloc(sizeof(struct Node));

newNode->data = data;

newNode->next = NULL;

newNode->prev = NULL;

if (head == NULL) {

head = newNode;

} else {

temp = head;

while (temp->next != NULL)

temp = temp->next;

temp->next = newNode;

newNode->prev = temp;

}

printf("Node inserted successfully.\n");

}

/* Deletion */

void deleteNode() {

struct Node *temp;

if (head == NULL) {

printf("List is empty.\n");

return;

}

temp = head;

if (temp->next == NULL) {

head = NULL;

free(temp);

} else {

while (temp->next != NULL)

temp = temp->next;

temp->prev->next = NULL;

free(temp);

}

printf("Node deleted successfully.\n");

}

/* Traversal */

void traverse() {

struct Node *temp;

if (head == NULL) {

printf("List is empty.\n");

return;

}

temp = head;

printf("Doubly Linked List: ");

while (temp != NULL) {

printf("%d <-> ", temp->data);

temp = temp->next;

}

printf("NULL\n");

}

/* Main function */

int main() {

int choice;

while (1) {

printf("\n--- Doubly Linked List Operations ---\n");

printf("1. Creation\n");

printf("2. Insertion\n");

printf("3. Deletion\n");

printf("4. Traversal\n");

printf("5. Exit\n");

printf("Enter your choice: ");

/* Important: check scanf input */

if (scanf("%d", &choice) != 1) {

printf("Invalid input! Please enter a number from 1 to 5.\n");

while (getchar() != '\n');

continue;

}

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

exit(0);

default:

printf("Invalid choice! Please enter 1 to 5.\n");

}

}

return 0;

}


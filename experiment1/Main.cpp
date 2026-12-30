// Roll number: 12345
// Lab: Data Structures
// Experiment: 1
// Saved on: 30 Dec 2026, 1:51 pm

#include <stdio.h>

#include <stdlib.h>

struct Node

{

int data;

struct Node *next;

};

struct Node *head = NULL;

// Function to create a linked list

void create()

{

int n, i, value;

struct Node *newNode, *temp;

printf("Enter the number of nodes: ");

scanf("%d", &n);

for (i = 0; i < n; i++)

{

newNode = (struct Node *)malloc(sizeof(struct Node));

printf("Enter data: ");

scanf("%d", &value);

newNode->data = value;

newNode->next = NULL;

if (head == NULL)

{

head = newNode;

}

else

{

temp = head;

while (temp->next != NULL)

temp = temp->next;

temp->next = newNode;

}

}

}

// Function to insert a node at the beginning

void insert()

{

int value;

struct Node *newNode;

newNode = (struct Node *)malloc(sizeof(struct Node));

printf("Enter data to insert: ");

scanf("%d", &value);

newNode->data = value;

newNode->next = head;

head = newNode;

printf("Node inserted successfully.\n");

}

// Function to delete a node from the beginning

void deleteNode()

{

struct Node *temp;

if (head == NULL)

{

printf("List is empty.\n");

return;

}

temp = head;

head = head->next;

free(temp);

printf("Node deleted successfully.\n");

}

// Function to traverse the linked list

void traverse()

{

struct Node *temp;

if (head == NULL)

{

printf("List is empty.\n");

return;

}

temp = head;

printf("Linked List: ");

while (temp != NULL)

{

printf("%d -> ", temp->data);

temp = temp->next;

}

printf("NULL\n");

}

// Main function

int main()

{

int choice;

while (1)

{

printf("\n--- Singly Linked List Operations ---\n");

printf("1. Creation\n");

printf("2. Insertion\n");

printf("3. Deletion\n");

printf("4. Traversal\n");

printf("5. Exit\n");

printf("Enter your choice: ");

scanf("%d", &choice);

switch (choice)

{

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

exit(0);

default:

printf("Invalid choice.\n");

}

}

return 0;

}


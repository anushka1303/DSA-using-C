#include <stdio.h>
#include <stdlib.h>

// Structure for the node
struct node {
    int data;
    struct node *next;
};

// Global head pointer
struct node *head = NULL;

void simpleInsert() {
    struct node *newNode;
    
    // 1. Allocate memory for new node
    newNode = (struct node*)malloc(sizeof(struct node));
    
    if (newNode == NULL) {
        printf("Memory allocation failed!");
        return;
    }

    // 2. Input data
    printf("Enter data to insert: ");
    scanf("%d", &newNode->data);

    // 3. Link the new node to the current list
    // newNode's next points to whatever head was pointing to
    newNode->next = head;

    // 4. Move the head to point to the new node
    head = newNode;

    printf("Node inserted successfully!\n");
}

void display() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    temp = head;
    printf("List elements: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
	int i;
	for(i=0;i<=5;i++)
	{
		simpleInsert();	
	}
	
	display();
}

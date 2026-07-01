//count sort search Travers
#include <stdio.h>
#include <stdlib.h>

// 1. Define the Node Structure
struct Node {
    int data;
    struct Node* next;
};

// Global head pointer
struct Node* head = NULL;

// 2. Create the first node
void create() {
    if (head != NULL) {
        printf("List already exists!\n");
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter data for the first node: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    head = newNode;
    printf("List created successfully.\n");
}

// 3. Insert a node at the end
void insert() {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = head;
    
    printf("Enter data to insert: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

// 4. Search for an element
void search() {
    int key, pos = 1;
    struct Node* temp = head;
    printf("Enter value to search: ");
    scanf("%d", &key);

    while (temp != NULL) {
        if (temp->data == key) {
            printf("Value %d found at position %d.\n", key, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Value not found in the list.\n");
}

// 5. Sort the list (Bubble Sort)
void sort() {
    struct Node *i, *j;
    int temp;
    if (head == NULL) return;

    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("List sorted successfully.\n");
}

// 6. Count nodes
void count() {
    int c = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        c++;
        temp = temp->next;
    }
    printf("Total number of nodes: %d\n", c);
}

// 7. Traverse (Display)
void traverse() {
    struct Node* temp = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("List elements: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    
    int i;
    //for data insert
	for(i=0;i<=5;i++)
	{
		insert();
	}
	
	int choice;
    while(1) {
        printf("\n--- Linked List Menu ---");
        printf("\n1. Count the node");
        printf("\n2. sort the list");
        printf("\n3. Search into the list");
        printf("\n4. Trevers(Display)");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: count(); break;
            case 2: sort(); traverse(); break;
            case 3: search(); break;
            case 4: traverse(); break;
            case 5: exit(0);
            default: printf("Invalid choice!");
        }
	}
    return 0;
}

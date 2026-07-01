//linkLsitInsert
#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct node {
    int data;
    struct node *next;
};

// Global pointer to maintain the list head
struct node *head = NULL;

// Function Prototypes
void insertBeginning();
void insertEnd();
void insertAtLocation();
void display();

int main() {
    int choice;
    while(1) {
        printf("\n--- Linked List Menu ---");
        printf("\n1. Insert at Beginning");
        printf("\n2. Insert at End");
        printf("\n3. Insert at Specific Location");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: insertBeginning(); break;
            case 2: insertEnd(); break;
            case 3: insertAtLocation(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice!");
        }
    }
    return 0;
}

// 1. Insert at Beginning
void insertBeginning() {
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);

    newNode->next = head;
    head = newNode;
    printf("Node inserted at the beginning.\n");
}

// 2. Insert at End
void insertEnd() {
    struct node *newNode, *temp;
    newNode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("Node inserted at the end.\n");
}

// 3. Insert at Specific Location
void insertAtLocation() {
    struct node *newNode, *temp;
    int loc, i;
    newNode = (struct node*)malloc(sizeof(struct node));
    
    printf("Enter location (1 to N): ");
    scanf("%d", &loc);
    printf("Enter data: ");
    scanf("%d", &newNode->data);

    if (loc == 1) {
        newNode->next = head;
        head = newNode;
    } else {
        temp = head;
        // Traverse to the node before the target location
        for (i = 1; i < loc - 1; i++) {
            if (temp == NULL) {
                printf("Location out of bounds!\n");
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    printf("Node inserted at location %d.\n", loc);
}

// 4. Display the List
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

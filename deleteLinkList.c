//delete LinkList
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function Prototypes
void createNode();
void deleteBeginning();
void deleteEnd();
void deleteLocation();
void display();

int main() {
    int choice;
    while(1) {
        printf("\n--- Deletion Menu ---");
        printf("\n1. Create/Insert at Beginning");
        printf("\n2. Delete from Beginning");
        printf("\n3. Delete from End");
        printf("\n4. Delete from Specific Location");
        printf("\n5. Display");
        printf("\n6. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: createNode(); break;
            case 2: deleteBeginning(); break;
            case 3: deleteEnd(); break;
            case 4: deleteLocation(); break;
            case 5: display(); break;
            case 6: exit(0);
        }
    }
    return 0;
}

// Helper to add data
void createNode() {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    newNode->next = head;
    head = newNode;
}

// 1. Delete from Beginning
void deleteBeginning() {
    struct node *temp;
    if (head == NULL) {
        printf("List is already empty!\n");
    } else {
        temp = head;        // Point temp to the first node
        head = head->next;  // Move head to the next node
        free(temp);         // Delete the old first node
        printf("Deleted from beginning.\n");
    }
}

// 2. Delete from End
void deleteEnd() {
    struct node *temp, *prev;
    if (head == NULL) {
        printf("List is empty!\n");
    } else if (head->next == NULL) { // Only one node exists
        free(head);
        head = NULL;
        printf("Last node deleted. List is now empty.\n");
    } else {
        temp = head;
        while (temp->next != NULL) {
            prev = temp;      // Keep track of the node before temp
            temp = temp->next;
        }
        prev->next = NULL;    // Disconnect the last node
        free(temp);           // Delete the last node
        printf("Deleted from end.\n");
    }
}

// 3. Delete from Specific Location
void deleteLocation() {
    struct node *temp, *nextToTarget;
    int loc, i;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter location to delete: ");
    scanf("%d", &loc);

    if (loc == 1) {
        deleteBeginning();
    } else {
        temp = head;
        for (i = 1; i < loc - 1; i++) {
            if (temp->next == NULL) {
                printf("Location out of range!\n");
                return;
            }
            temp = temp->next;
        }
        // temp is now at (loc - 1)
        nextToTarget = temp->next; // This is the node to be deleted
        temp->next = nextToTarget->next; // Bypass the target node
        free(nextToTarget);
        printf("Node at location %d deleted.\n", loc);
    }
}

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List empty.\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

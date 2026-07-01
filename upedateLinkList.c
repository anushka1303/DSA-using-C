//updateLinkList
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function Prototypes
void createNode();
void updateBeginning();
void updateEnd();
void updateLocation();
void display();

int main() {
    int choice;
    while(1) {
        printf("\n--- Update Menu ---");
        printf("\n1. Create (Insert at Beginning)");
        printf("\n2. Update Beginning");
        printf("\n3. Update End");
        printf("\n4. Update Specific Location");
        printf("\n5. Display");
        printf("\n6. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: createNode(); break;
            case 2: updateBeginning(); break;
            case 3: updateEnd(); break;
            case 4: updateLocation(); break;
            case 5: display(); break;
            case 6: exit(0);
        }
    }
    return 0;
}

// Helper to add nodes to the list first
void createNode() {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    newNode->next = head;
    head = newNode;
}

// 1. Update at Beginning
void updateBeginning() {
    if (head == NULL) {
        printf("List is empty! Nothing to update.\n");
        return;
    }
    printf("Enter new data for the first node: ");
    scanf("%d", &head->data);
    printf("Beginning node updated.\n");
}

// 2. Update at End
void updateEnd() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    temp = head;
    // Traverse until the last node
    while (temp->next != NULL) {
        temp = temp->next;
    }
    printf("Enter new data for the last node: ");
    scanf("%d", &temp->data);
    printf("End node updated.\n");
}

// 3. Update Specific Location
void updateLocation() {
    struct node *temp;
    int loc, i;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter location to update: ");
    scanf("%d", &loc);

    temp = head;
    for (i = 1; i < loc; i++) {
        if (temp->next == NULL && i < loc - 1) {
            printf("Location out of range!\n");
            return;
        }
        temp = temp->next;
    }
    
    if (temp == NULL) {
        printf("Location not found!\n");
    } else {
        printf("Enter new data for location %d: ", loc);
        scanf("%d", &temp->data);
        printf("Node updated.\n");
    }
}

// 4. Display
void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List empty.\n");
        return;
    }
    while (temp != NULL) {
        printf("[%d] -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

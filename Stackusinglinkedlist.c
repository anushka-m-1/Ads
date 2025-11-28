#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push() {
    int x;
    printf("Enter value to push: ");
    scanf("%d", &x);

    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory not available!\n");
        return;
    }

    newNode->data = x;
    newNode->next = top;
    top = newNode;

    printf("%d pushed onto the stack.\n", x);
}

void pop() {
    if (top == NULL) {
        printf("Stack is empty! Nothing to pop.\n");
        return;
    }

    printf("%d popped from the stack.\n", top->data);
    struct Node *temp = top;
    top = top->next;
    free(temp);
}

void peek() {
    if (top == NULL)
        printf("Stack is empty!\n");
    else
        printf("Top element: %d\n", top->data);
}

void display() {
    if (top == NULL) {
        printf("Stack is empty!\n");
        return;
    }

    struct Node *temp = top;
    printf("Stack elements (top to bottom):\n");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n STACK MENU \n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek (top element)\n");
        printf("4. Display\n");
        printf("5. Exit\n\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}


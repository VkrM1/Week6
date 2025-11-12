/*
 * 7. Write a program to print the total number of occurrences of a given item.
 */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) return newNode;
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    return head;
}

void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("List: HEAD -> ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}



/*
 * 7. Function to count occurrences of a given item
 */
int countOccurrences(struct Node* head, int item) {
    int count = 0;
    struct Node* temp = head;
    
    while (temp != NULL) {
        if (temp->data == item) {
            count++;
        }
        temp = temp->next;
    }
    
    return count;
}

// Main function to demonstrate counting occurrences
int main() {
    struct Node* head = NULL;

    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 30);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 20);

    printf("The list is:\n");
    displayList(head); 
    printf("\n");

    // Test 1: Count '20'
    int item1 = 20;
    int count1 = countOccurrences(head, item1);
    printf("The item %d appears %d times.\n", item1, count1); 
    
    // Test 2: Count '10'
    int item2 = 10;
    int count2 = countOccurrences(head, item2);
    printf("The item %d appears %d times.\n", item2, count2);

    // Test 3: Count '99'
    int item3 = 99;
    int count3 = countOccurrences(head, item3);
    printf("The item %d appears %d times.\n", item3, count3); 

    return 0;
}
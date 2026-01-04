#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printList(struct Node* head) {
    struct Node* temp = head;
    if (head != NULL) {
        printf("Liste: ");
        do {
            printf("%d ", temp->data);
            temp = temp->next;
        } while (temp != head);
        printf("\n");
    } else {
        printf("Liste bos.\n");
    }
}

void insertAfter(struct Node* head, int item, int newData) {
    if (head == NULL) return;
    struct Node* temp = head;
    struct Node* p;
    do {
        if (temp->data == item) {
            p = (struct Node*)malloc(sizeof(struct Node));
            p->data = newData;
            p->next = temp->next;
            temp->next = p;
            return;
        }
        temp = temp->next;
    } while (temp != head);
    printf("%d bulunamadi.\n", item);
}

void deleteNode(struct Node** head_ref, int key) {
    if (*head_ref == NULL) return;
    struct Node *curr = *head_ref, *prev = NULL;

    if (curr->data == key && curr->next == curr) {
        free(curr);
        *head_ref = NULL;
        return;
    }

    if (curr->data == key) {
        struct Node* last = *head_ref;
        while (last->next != *head_ref) {
            last = last->next;
        }
        *head_ref = curr->next;
        last->next = *head_ref;
        free(curr);
    }
    else {
        while (curr->data != key) {
            if (curr->next == *head_ref) return;
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
        free(curr);
    }
}

void push(struct Node** head_ref, int data) {
    struct Node* ptr1 = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = *head_ref;
    ptr1->data = data;
    ptr1->next = *head_ref;

    if (*head_ref != NULL) {
        while (temp->next != *head_ref) {
            temp = temp->next;
        }
        temp->next = ptr1;
    } else {
        ptr1->next = ptr1;
    }
    *head_ref = ptr1;
}

int main() {
    struct Node* head = NULL;
    push(&head, 2);
    push(&head, 56);
    push(&head, 12);

    printList(head);
    insertAfter(head, 56, 10);
    printList(head);
    deleteNode(&head, 12);
    printList(head);

    return 0;
}

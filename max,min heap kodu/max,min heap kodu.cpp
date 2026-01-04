#include <stdio.h>

#define MAX_SIZE 100

int heap[MAX_SIZE];
int size = 0; 


void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}


void insert(int value) {
    if (size >= MAX_SIZE) {
        printf("Heap dolu!\n");
        return;
    }

    
    heap[size] = value;
    int current = size; 
    size++;


    while (current > 0 && heap[(current - 1) / 2] < heap[current]) {
        int parent = (current - 1) / 2;
        swap(&heap[current], &heap[parent]);
        current = parent; 
    }
}


void deleteRoot() {
    if (size <= 0) {
        printf("Heap bos!\n");
        return;
    }

    
    printf("Silinen (Max) Eleman: %d\n", heap[0]);

    
    heap[0] = heap[size - 1];
    size--;

    
    int i = 0;
    while (1) {
        int left = 2 * i + 1;  
        int right = 2 * i + 2; 
        int largest = i;       

        
        if (left < size && heap[left] > heap[largest]) {
            largest = left;
        }

       
        if (right < size && heap[right] > heap[largest]) {
            largest = right;
        }

     
        if (largest != i) {
            swap(&heap[i], &heap[largest]);
            i = largest;
        } else {
            break; 
        }
    }
}


void printHeap() {
    printf("Heap Durumu: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
}

int main() {
    insert(50);
    insert(30);
    insert(20);
    insert(15);
    insert(10);
    insert(8);
    insert(16);

    
    printHeap();

    printf("60 ekleniyor...\n");
    insert(60);
    printHeap();

    
    deleteRoot(); 
    printHeap();

    return 0;
}

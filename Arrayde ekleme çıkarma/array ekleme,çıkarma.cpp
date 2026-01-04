#include <stdio.h>

#define MAX 100 


void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void insertElement(int arr[], int *size, int pos, int val) {
  
    if (*size >= MAX) {
        printf("Dizi dolu, ekleme yapilamaz!\n");
        return;
    }
    
 
    if (pos < 0 || pos > *size) {
        printf("Gecersiz pozisyon!\n");
        return;
    }


    for (int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

  
    arr[pos] = val;
    (*size)++;
}

void deleteElement(int arr[], int *size, int pos) {
    
    if (*size <= 0 || pos < 0 || pos >= *size) {
        printf("Silinecek eleman veya pozisyon gecersiz!\n");
        return;
    }

  
    for (int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

   
    (*size)--;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int size = 5; 

    printf("Baslangic: ");
    printArray(arr, size);

   
    printf("\n[2. indekse 25 ekleniyor...]\n");
    insertElement(arr, &size, 2, 25);
    printArray(arr, size);

    printf("\n[0. indeks (10) siliniyor...]\n");
    deleteElement(arr, &size, 0);
    printArray(arr, size);

    return 0;
}

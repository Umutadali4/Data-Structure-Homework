#include <stdio.h>

int main() {
   
    int normalMatris[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    int i, j;
    int nonZeroCount = 0; 

  
    int rows = 4;
    int cols = 5;

 
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (normalMatris[i][j] != 0) {
                nonZeroCount++;
            }
        }
    }


    int sparseMatris[nonZeroCount + 1][3];

   
    sparseMatris[0][0] = rows;       
    sparseMatris[0][1] = cols;        
    sparseMatris[0][2] = nonZeroCount;

    
    int k = 1; 
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (normalMatris[i][j] != 0) {
                sparseMatris[k][0] = i;             
                sparseMatris[k][1] = j;             
                sparseMatris[k][2] = normalMatris[i][j]; 
                k++;
            }
        }
    }

 
    printf("Seyrek Matris Gosterimi (Triplet):\n");
    printf("Row\tCol\tVal\n");
    printf("----------------\n");
    

    for (i = 0; i < nonZeroCount + 1; i++) {
        
        if(i == 0) {
             printf("%d\t%d\t%d  <-- (Boyut Bilgisi)\n", sparseMatris[i][0], sparseMatris[i][1], sparseMatris[i][2]);
             printf("----------------\n");
        } else {
             printf("%d\t%d\t%d\n", sparseMatris[i][0], sparseMatris[i][1], sparseMatris[i][2]);
        }
    }

    return 0;
}

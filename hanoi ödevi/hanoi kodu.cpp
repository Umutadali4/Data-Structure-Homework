#include <stdio.h>


void hanoi(int n, char kaynak, char hedef, char gecici) {
    

    if (n == 1) {
        printf("Disk 1'i %c cubugundan %c cubuguna tasi\n", kaynak, hedef);
        return;
    }


   
    hanoi(n - 1, kaynak, gecici, hedef);

    
    printf("Disk %d'yi %c cubugundan %c cubuguna tasi\n", n, kaynak, hedef);


    hanoi(n - 1, gecici, hedef, kaynak);
}

int main() {
    int diskSayisi = 3; 

    printf("%d disk icin adimlar:\n", diskSayisi);
    printf("---------------------\n");
    
    hanoi(diskSayisi, 'A', 'C', 'B');

    return 0;
}

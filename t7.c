#include<stdio.h>
#define SECTIONS 2
#define SHELVES 3
#define ITEMS 4
int main() {

    int inventory[SECTIONS][SHELVES][ITEMS] = {
        {
            {10, 15, 8, 12},
            {20, 5, 18, 7}, 
            {9, 14, 6, 11}   
        },
        {   
            {25, 8, 13, 9},    
            {7, 22, 4, 16}, 
            {12, 19, 5, 21}
        }
    };
    
    printf("=== WAREHOUSE INVENTORY ===\n");
    for(int s = 0; s < SECTIONS; s++) {
        printf("\nSection %d:\n", s + 1);
        for(int sh = 0; sh < SHELVES; sh++) {
            printf("  Shelf %d: ", sh + 1);
            for(int i = 0; i < ITEMS; i++) {
                printf("%3d ", inventory[s][sh][i]);
            }
            printf("\n");
        }
    }
    
    int sectionTotals[SECTIONS] = {0};
    for(int s = 0; s < SECTIONS; s++) {
        for(int sh = 0; sh < SHELVES; sh++) {
            for(int i = 0; i < ITEMS; i++) {
                sectionTotals[s] += inventory[s][sh][i];
            }
        }
    }
    
    printf("\n=== SECTION TOTALS ===\n");
    for(int s = 0; s < SECTIONS; s++) {
        printf("Section %d: %d items\n", s + 1, sectionTotals[s]);
    }
    
    int maxTotal = 0, maxS = 0, maxSh = 0;
    for(int s = 0; s < SECTIONS; s++) {
        for(int sh = 0; sh < SHELVES; sh++) {
            int shelfTotal = 0;
            for(int i = 0; i < ITEMS; i++) {
                shelfTotal += inventory[s][sh][i];
            }
            if(shelfTotal > maxTotal) {
                maxTotal = shelfTotal;
                maxS = s;
                maxSh = sh;
            }
        }
    }
    
    printf("\n=== HIGHEST QUANTITY SHELF ===\n");
    printf("Section %d, Shelf %d: %d items\n", maxS + 1, maxSh + 1, maxTotal);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int rows, cols;
int main() {
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    int hall[rows][cols];
    srand(time(NULL));
    
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            hall[i][j] = rand() % 2;
        }
    }
    
    printf("\nSeating Arrangement:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", hall[i][j]);
        }
        printf("\n");
    }
    
    int totalAvailable = 0;
    int maxEmptyRow = 0;
    int maxEmptyCount = 0;
    
    for(int i = 0; i < rows; i++) {
        int emptyInRow = 0;
        for(int j = 0; j < cols; j++) {
            if(hall[i][j] == 0) {
                totalAvailable++;
                emptyInRow++;
            }
        }
        
        if(emptyInRow > maxEmptyCount) {
            maxEmptyCount = emptyInRow;
            maxEmptyRow = i;
        }
    }
    
    printf("\nTotal Available Seats: %d\n", totalAvailable);
    printf("Row with Most Empty Seats: Row %d (%d empty seats)\n", 
           maxEmptyRow + 1, maxEmptyCount);
    
    return 0;
}
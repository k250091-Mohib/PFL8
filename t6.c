#include<stdio.h>
int main() {
    int n; 
    printf("Enter the size of the square board (N): ");
    scanf("%d", &n);
    int original[n][n];
    int rotated[n][n];
    
    printf("\nInitializing board with sequential numbers...\n");
    int count = 1;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            original[i][j] = count++;
        }
    }
    
    printf("\nOriginal Game Board:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", original[i][j]);
        }
        printf("\n");
    }
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            rotated[j][i] = original[i][j];
        }
    }
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n/2; j++) {
            int temp = rotated[i][j];
            rotated[i][j] = rotated[i][n-1-j];
            rotated[i][n-1-j] = temp;
        }
    }
    
    printf("\nRotated Game Board (90° Clockwise):\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", rotated[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define SIZE 8
int arr[SIZE][SIZE];
int bright[SIZE][SIZE];
int max = 255;

int main(){
    srand(time(NULL));
    printf("Generating %dx%d image with random pixel values (0-255)...\n\n", SIZE, SIZE);
    
    for (int i = 0; i < SIZE; i++){
        for (int j = 0; j < SIZE; j++){
            int randomnumber = (rand() % 256);
            arr[i][j] = randomnumber;
            bright[i][j] = randomnumber + 20;
            if(bright[i][j] > 255){
                bright[i][j] = 255;
            }
        }
    }

    printf("Original Image Matrix:\n");
    for (int i = 0; i < SIZE; i++){
        for (int j = 0; j < SIZE; j++){
            printf("%3d ", arr[i][j]);
        }
        printf("\n");
    }
    
    printf("\n");
    
    printf("Brightened Image Matrix:\n");
    for (int i = 0; i < SIZE; i++){
        for (int j = 0; j < SIZE; j++){
            printf("%3d ", bright[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
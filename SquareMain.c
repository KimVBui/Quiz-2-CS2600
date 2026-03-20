#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

bool magicSquare(int arr[][3], int rows);

int main(){

    //Part 1
    
    int square[3][3] = {{4, 9, 2}, {3, 5, 7}, {8, 1, 6}};
    int notSquare[3][3] = {{3, 6, 2}, {3, 8, 7}, {9, 4, 6}};
    if(magicSquare(square, 3)){
        printf("This array is a magic square.\n");
    }else{
        printf("This array is not a magic square.\n");
    }
    if(magicSquare(notSquare, 3)){
        printf("This array is a magic square.\n");
    }else{
        printf("This array is not a magic square.\n");
    }
    


    //Part 2

    int newSquare[3][3];
    int i;
    int j;
    int totalTimes = 0;
    srand(time(NULL));
    while(1){   
        for(i = 0; i < 3; i++){
            for(j = 0; j < 3; j++){
                newSquare[i][j] = (rand() % (9 - 1 + 1)) + 1;
            }      
        }
        totalTimes++;
        if(magicSquare(newSquare, 3)){
            printf("This array is a magic square.\n");
            printf("Total Random Times: %d\n", totalTimes);
            printf("{%d, %d, %d},\n{%d, %d, %d},\n{%d, %d, %d}", newSquare[0][0],newSquare[0][1],newSquare[0][2],newSquare[1][0],newSquare[1][1],newSquare[1][2],newSquare[2][0],newSquare[2][1],newSquare[2][2]);
            return 0;
        }
    }

    return 0;



}
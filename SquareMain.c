#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool magicSquare(int arr[][3], int rows);

int main(){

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
    return 0;
}
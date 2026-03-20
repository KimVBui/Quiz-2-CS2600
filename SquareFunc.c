#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool magicSquare(int arr[][3], int r){
    bool check[10] = {false}; //keeps track if we already seen the same numbers
    for(int i = 0; i < r; i++){ //loop to check all
        for (int j = 0; j < 3; j++){
            int num = arr[i][j];
            if (num < 1 || num > 9 || check[num]){
                return false;
            }
            check[num] = true;
        }
    }
    int diaSum = 0;

    for(int i = 0; i < r; i++){
        int rowSum = 0;
        int colSum = 0;
        for(int j = 0; j < 3; j++){
            rowSum += arr[i][j];
            colSum += arr[j][i];
        }
        if (rowSum != 15 || colSum != 15){
            return false;
        }
    }
    for (int i = 0; i < r; i++){
        diaSum += arr[i][i];
    }
    if(diaSum != 15){
        return false;
    }
    diaSum = 0;
    for (int i = 0; i < 3; i++){
        diaSum += arr[i][2 - i];
    }
    if(diaSum != 15){
        return false;
    }
    return true;
}
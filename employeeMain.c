#include <string.h>
#include <stdlib.h>
#include "employee.h"

int main(void){
    PtrToEmployee searchEmployeeByNumber(const Employee table[], int sizeTable, long numberToFind);
    PtrToEmployee searchEmployeeByName(const Employee table[], int sizeTable, char * nameToFind);
    PtrToEmployee searchEmployeeByPhoneNum(const Employee table[], int sizeTable, char * phoneToFind);
    PtrToEmployee searchEmployeeBySalary(const Employee table[], int sizeTable, double salaryToFind);

    extern Employee EmployeeTable[];
    extern const int EmployeeTableEntries[];
    PtrToEmployee matchPtr;
    matchPtr = searchEmployeeByNumber(EmployeeTable, *EmployeeTableEntries, 1045);
    if(matchPtr != NULL){
        printf("Employee ID 1045 is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee ID 1045 is not found in the record\n");
    }
    matchPtr = searchEmployeeByName(EmployeeTable, *EmployeeTableEntries, "Tony Bobcat");
    if (matchPtr != NULL){
        printf("Employee Tony Bobcat is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee Tony Bobcat is NOT found in the record\n");
    }
    matchPtr = searchEmployeeByPhoneNum(EmployeeTable, *EmployeeTableEntries, "310-555-1215");
    if (matchPtr != NULL){
        printf("Employee Phone Number 310-555-1215 is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee Phone Number 310-555-1215 is NOT found in the record\n");
    }
    matchPtr = searchEmployeeByPhoneNum(EmployeeTable, *EmployeeTableEntries, "249-598-3654");
    if (matchPtr != NULL){
        printf("Employee Phone Number 249-598-3654 is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee Phone Number 249-598-3654 is NOT found in the record\n");
    }
    matchPtr = searchEmployeeBySalary(EmployeeTable, *EmployeeTableEntries, 8.32);
    if (matchPtr != NULL){
        printf("Employee Salary 8.32 is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee Salary 8.32 is NOT found in the record\n");
    }
    matchPtr = searchEmployeeBySalary(EmployeeTable, *EmployeeTableEntries, 5.29);
    if (matchPtr != NULL){
        printf("Employee Salary 5.29 is in record %d\n", matchPtr - EmployeeTable);
    }
    else{
        printf("Employee Salary 5.29 is NOT found in the record\n");
    }
    return EXIT_SUCCESS;

}
#include <string.h>
#include "employee.h"
PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int tableSize, long targetNumber){
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(ptr->number == targetNumber){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}
PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int tableSize, char * targetName){
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(strcmp(ptr->name, targetName) == 0){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}
PtrToEmployee searchEmployeeByPhoneNum(PtrToConstEmployee ptr, int tableSize, char * targetNum){
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(strcmp(ptr->phone, targetNum) == 0){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}
PtrToConstEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int tableSize, double targetDouble){
    const PtrToConstEmployee endPtr = ptr + tableSize;
    for(; ptr < endPtr; ptr++){
        if(ptr->salary == targetDouble){
            return (PtrToEmployee) ptr;
        }
    }
    return NULL;
}
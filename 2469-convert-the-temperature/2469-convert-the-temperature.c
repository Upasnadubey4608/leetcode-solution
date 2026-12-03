#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* result = (double*)malloc(2 * sizeof(double));
    
    
    *returnSize = 2;
    
    
    result[0] = celsius + 273.15;
    
    
    result[1] = celsius * 1.8 + 32.0;
    
    return result;
}
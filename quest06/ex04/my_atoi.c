#include <stddef.h>

int my_atoi(char* param_1)
{
    if (param_1 == NULL || param_1[0] == '\0')
        return 0;
    
    int result = 0;
    int sign = 1;
    int i = 0;
    
    if (param_1[0] == '-') {
        sign = -1;
        i++;
    }
    
    while (param_1[i] != '\0') {
        if (param_1[i] < '0' || param_1[i] > '9')
            return 0;
            
        result = result * 10 + (param_1[i] - '0');
        i++;
    }
    
    return result * sign;
}
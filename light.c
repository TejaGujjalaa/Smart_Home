#include "light.h"

void light_on(uint8_t *lights, int num){
    *lights = *lights | (1u << num);
}

void light_off(uint8_t *lights, int num){
    *lights = *lights & ~ (1u <<  num);
}

int light_is_on(uint8_t lights,int num){
    return (lights & (1u << num)) != 0;
}
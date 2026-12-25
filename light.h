#pragma once
#include<stdio.h>
#include<stdint.h>

void light_on(uint8_t *lights, int num);
void light_off(uint8_t *lights, int num);
int light_is_on(uint8_t lights,int num);

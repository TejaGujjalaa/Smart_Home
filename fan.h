#pragma once
#include<stdio.h>
#include<stdint.h>

typedef enum{
    MODE_AUTO,
    MODE_MANUAL
} Mode;

int fan_should_be_on(int temp);
int fan_state(Mode mode, int temp, int button);
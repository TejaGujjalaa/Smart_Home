#include<stdio.h>
#include<stdint.h>
#include "fan.h"

int fan_should_be_on(int temp){
    return temp > 30;

}


int fan_state(Mode mode, int temp, int button){

    if(mode == MODE_AUTO){
        return fan_should_be_on(temp);
    }
    return button;

}
#include<stdio.h>
#include "light.h"
#include "fan.h"

int main(){

    // light
    uint8_t lights= 0;
    int pick = 0;
    printf("enter your choice: (0 to 2)");
    scanf("%d",&pick);

    if(pick >=0 && pick <= 2){
        light_on(&lights,pick);
    }
    for(int num = 0;num < 3; num++){
        if(light_is_on(lights,num)){
            printf("Light %d: ON\n",num);
        }
        else{
            printf("Light %d: OFF\n",num);
        }
    }

    // fan
    int choice = 0;
    printf("enter your mode choice (0 = Auto, 1 = Manual) ");
    if(scanf("%d", &choice) != 1 || (choice != 0 && choice != 1)) {
            printf("invalid mode!\n");
            return 1;
        }
        
    Mode mode = choice == 1 ? MODE_MANUAL : MODE_AUTO;

    int temp = 0;
    printf("enter temperature: ");
    scanf("%d", &temp);

    int button = 0;
    if(mode == MODE_MANUAL) {
        printf("Fan switch (1 = on, 0 = Off): ");
        scanf("%d", &button);
    }

    if(fan_state(mode, temp, button)){
        printf("fan: ON\n");
    }
    else{
        printf("fan: OFF\n");
    }
    return 0;
}

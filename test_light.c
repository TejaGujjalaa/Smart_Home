#include <assert.h>
#include "light.h"

int main(void)
{
    uint8_t lights = 0;
    light_on(&lights, 0);
    assert(lights == 1);

    light_on(&lights, 2);
    light_off(&lights, 2);
    assert(lights == 1);

    assert(light_is_on(lights, 0) == 1);
    assert(light_is_on(lights, 2) == 0);
    return 0;
}
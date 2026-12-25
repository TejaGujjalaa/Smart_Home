
#include <assert.h>
#include "fan.h"

int main(void)
{
    assert(fan_should_be_on(35) == 1);
    assert(fan_should_be_on(25) == 0);
    assert(fan_should_be_on(30) == 0);

    assert(fan_state(MODE_AUTO, 35, 0) == 1);
    assert(fan_state(MODE_AUTO, 25, 1) == 0);

    assert(fan_state(MODE_MANUAL, 25, 1) == 1);
    assert(fan_state(MODE_MANUAL, 35, 0) == 0);

    return 0;
}

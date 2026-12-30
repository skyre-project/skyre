// name: hkpSimulation_HasReachedTargetTime  // src: GUESS (confidence: medium) (whether the time to simulate until equals the current time)
// sub_140b6d180: float at +0x30 == float at +0x24
#include "types/hkpSimulation.h"
extern "C" unsigned char sub_140b6d180(hkpSimulation* self /* src: GUESS (high) */) {
    return self->simulateUntilTime == self->currentTime ? 1 : 0;
}

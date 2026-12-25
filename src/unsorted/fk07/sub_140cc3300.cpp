// name: hkpGskBaseAgent::warpTime  // src: LE_MAP (?warpTime@hkpGskBaseAgent@@MAEXMMABUhkpCollisionInput@@@Z, matched by vtable slot 0xa of hkpPredGskfAgent +2 more)
// Updates float field at +0x24 if it matches a2, otherwise resets +0x24 to -1.0f and zeroes 16 bytes at +0x30.
#include "types/hkpGskBaseAgent.h"
#include <intrin.h>

extern "C" void sub_140cc3300(hkpGskBaseAgent* self, float oldTime, float newTime) {
    if (oldTime == self->timeOfSeparatingNormal) {
        self->timeOfSeparatingNormal = newTime;
    } else {
        self->timeOfSeparatingNormal = -1.0f;
        *(__m128*)&self->separatingNormal = _mm_setzero_ps();
    }
}

// name: hkpGskBaseAgent::invalidateTim  // src: LE_MAP (?invalidateTim@hkpGskBaseAgent@@MAEXABUhkpCollisionInput@@@Z, matched by vtable slot 0x9 of hkpPredGskfAgent +2 more)
// sub_140cc32e0: resets field +0x24 to -1.0f and zeros 16-byte aligned field at +0x30
#include "types/hkpGskBaseAgent.h"
#include <intrin.h>

extern "C" void sub_140cc32e0(hkpGskBaseAgent* agentState /* src: GUESS (medium) */) {
    __m128 z = _mm_setzero_ps();
    *(unsigned int*)&agentState->timeOfSeparatingNormal = 0xBF800000u;
    _mm_store_ps((float*)&agentState->separatingNormal, z);
}

// name: hkpMotion::getMotionStateAndVelocitiesAndDeactivationType  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x19 of hkpMotion; Havok's name for it; CommonLib: GetMotionStateAndVelocitiesAndDeactivationType)
// Copies sub-object at +0x20 via sub_140b4f6a0, then 16-byte blocks at +0xe0/+0xf0 and byte at +0x11.
#include "types/hkpMotion.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void hkpPrismaticConstraintData_ctor_4f6a0(void* dst, void* src);  // 140b4f6a0

extern "C" __int64 sub_140b4f650(hkpMotion* self, hkpMotion* dst /* src: GUESS (high) */) {
    hkpPrismaticConstraintData_ctor_4f6a0((char*)&dst->motionState, (char*)&self->motionState);
    __m128i x0 = _mm_load_si128((__m128i*)&self->linearVelocity);
    _mm_store_si128((__m128i*)&dst->linearVelocity, x0);
    __m128i x1 = _mm_load_si128((__m128i*)&self->angularVelocity);
    _mm_store_si128((__m128i*)&dst->angularVelocity, x1);
    unsigned char v = self->deactivationIntegrateCounter;
    dst->deactivationIntegrateCounter = v;
    return (__int64)v;
}

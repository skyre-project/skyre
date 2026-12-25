// name: hkpMotion::setAngularVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x11 of hkpMotion; Havok's name for it; CommonLib: SetAngularVelocity)
#include "types/hkpMotion.h"
#include <intrin.h>
// sub_140b4f5f0: copy a 16-byte vector into this+0xf0.
extern "C" void sub_140b4f5f0(hkpMotion* a1, const __m128* a2) {
    (*(__m128*)&a1->angularVelocity.x) = *a2;
}

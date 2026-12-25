// name: hkpMotion::setLinearVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x10 of hkpMotion; Havok's name for it; CommonLib: SetLinearVelocity)
#include "types/hkpMotion.h"
#include <intrin.h>
// sub_140b4f5d0: copy a 16-byte vector into this+0xe0.
extern "C" void sub_140b4f5d0(hkpMotion* a1, const __m128* a2) {
    (*(__m128*)&a1->linearVelocity.x) = *a2;
}

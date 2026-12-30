// name: hkpMotion::setLinearVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x10 of hkpMotion; Havok's name for it; CommonLib: SetLinearVelocity)
#include "types/hkpMotion.h"
#include <intrin.h>
// sub_140b4f5d0: copy a 16-byte vector into this+0xe0.
extern "C" void sub_140b4f5d0(hkpMotion* motion /* src: GUESS (high) */, const __m128* vec /* src: GUESS (high) */) {
    (*(__m128*)&motion->linearVelocity.x) = *vec;
}

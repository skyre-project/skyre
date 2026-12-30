// name: hkpMotion::setAngularVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x11 of hkpMotion; Havok's name for it; CommonLib: SetAngularVelocity)
#include "types/hkpMotion.h"
#include <intrin.h>
// sub_140b4f5f0: copy a 16-byte vector into this+0xf0.
extern "C" void sub_140b4f5f0(hkpMotion* motion /* src: GUESS (high) */, const __m128* vec /* src: GUESS (high) */) {
    (*(__m128*)&motion->angularVelocity.x) = *vec;
}

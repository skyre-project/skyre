// name: hkpAabbPhantom::calcAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpPhantom; Havok's name for it; CommonLib: CalcAabb)
// sub_140b4eb80: copy the 32-byte aligned block at a1+0xf0 into a2
#include <xmmintrin.h>
#include "types/hkpAabbPhantom.h"

extern "C" void sub_140b4eb80(hkpAabbPhantom* phantom /* src: GUESS (medium) */, __m128* aabbOut /* src: GUESS (medium) */) {
    aabbOut[0] = *(__m128*)&phantom->aabb;
    aabbOut[1] = *(__m128*)&phantom->aabb.max;
}

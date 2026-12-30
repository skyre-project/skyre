// name: hkpSphereShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// sub_140b3a9a0: populate 16-byte result from [this + 0x20] at +0xC
#include "types/hkSphere.h"
#include "types/hkpSphereShape.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b3a9a0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b3a9a0_a1 {
    unsigned char _pad_0[0xC];
    unsigned int w;  // 0C  src: GUESS (medium)
};
}

extern "C" hkSphere* /* src: LE_MAP */ sub_140b3a9a0(const hkpSphereShape* radiusSource /* src: GUESS (medium) */, void* outSphere /* src: GUESS (medium) */) {
    _mm_store_ps(static_cast<float*>(outSphere), _mm_setzero_ps());
    ((Struct_140b3a9a0_a1*)outSphere)->w = *(const uint32_t*)&radiusSource->radius;
    return (hkSphere*)outSphere;
}

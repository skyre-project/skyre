// name: hkpCapsuleShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// sub_140b3b820: returns the 32-byte vector pair at +0x30 by value into the out-buffer.
#include <intrin.h>
#include "types/hkpCapsuleShape.h"

namespace {
struct Pair128 {
    __m128 a;
    __m128 b;
};
}  // namespace

extern "C" Pair128* sub_140b3b820(const hkpCapsuleShape* self, Pair128* out) {
    *out = *(const Pair128*)&self->vertexA;
    return out;
}

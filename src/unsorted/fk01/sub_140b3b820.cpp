// name: hkpCapsuleShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// sub_140b3b820: returns the 32-byte vector pair at +0x30 by value into the out-buffer.
#include <intrin.h>

namespace {
// Struct_140b3b820_self: the part of an object this function uses; src: SHAPE (a view, the class is hkpCapsuleShape, field names from there)
struct Struct_140b3b820_self {
    unsigned char _pad_0[0x30];
    unsigned char vertexA[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3b820_self) == 0x38, "Struct_140b3b820_self layout");
}

namespace {
struct Pair128 {
    __m128 a;
    __m128 b;
};
}  // namespace

extern "C" Pair128* sub_140b3b820(const Struct_140b3b820_self* self, Pair128* out) {
    *out = *(const Pair128*)self->vertexA;
    return out;
}

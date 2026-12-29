// name: hkpAabbPhantom::calcAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpPhantom; Havok's name for it; CommonLib: CalcAabb)
// sub_140b4eb80: copy the 32-byte aligned block at a1+0xf0 into a2
#include <xmmintrin.h>

namespace {
// Struct_140b4eb80_a1: the part of an object this function uses; src: SHAPE (a view, the class is hkpAabbPhantom, field names from there)
struct Struct_140b4eb80_a1 {
    unsigned char _pad_0[0xF0];
    unsigned char aabb[0x10];          // F0  src: SHAPE (embedded object: address only)
    unsigned char aabb_max[0x8];          // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4eb80_a1) == 0x108, "Struct_140b4eb80_a1 layout");
}

extern "C" void sub_140b4eb80(Struct_140b4eb80_a1* a1, __m128* a2) {
    a2[0] = *(__m128*)a1->aabb;
    a2[1] = *(__m128*)a1->aabb_max;
}

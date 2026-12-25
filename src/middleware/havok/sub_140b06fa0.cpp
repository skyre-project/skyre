// name: hkbComputeRotationToTargetModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbComputeRotationToTargetModifier@@; matched by vtable slot 0xe)
// sub_140b06fa0: copies a 16-byte vector from offset 0x50 of the first object to offset 0x10 of the second object.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140b06fa0_src: the part of the source object this function reads; src: SHAPE (a view, class not known)
struct Struct_140b06fa0_src {
    unsigned char _pad_0[0x50];
    alignas(16) float vec50[4];  // 50
};
static_assert(offsetof(Struct_140b06fa0_src, vec50) == 0x50, "Struct_140b06fa0_src vec50 offset");
static_assert(sizeof(Struct_140b06fa0_src) == 0x60, "Struct_140b06fa0_src layout");

// Struct_140b06fa0_dst: the part of the destination object this function writes; src: SHAPE (a view, class not known)
struct Struct_140b06fa0_dst {
    unsigned char _pad_0[0x10];
    alignas(16) float vec10[4];  // 10
};
static_assert(offsetof(Struct_140b06fa0_dst, vec10) == 0x10, "Struct_140b06fa0_dst vec10 offset");
static_assert(sizeof(Struct_140b06fa0_dst) == 0x20, "Struct_140b06fa0_dst layout");
}

extern "C" void sub_140b06fa0(Struct_140b06fa0_src* source /* src: GUESS (high) */, Struct_140b06fa0_dst* internalState /* src: GUESS (medium) */) {
    _mm_store_ps(internalState->vec10, _mm_load_ps(source->vec50));
}

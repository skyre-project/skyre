// name: hkbComputeRotationFromAxisAngleModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbComputeRotationFromAxisAngleModifier@@... matched by vtable slot 0x10 of hkbComputeRotationFromAxisAngleModifier)
// sub_140b06d70: copies one 16-byte vector from the source object at +0x10 into the destination object at +0x50.

#include <xmmintrin.h>

namespace {
// Struct_140b06d70_dst: the destination object, only the vector at +0x50 is touched; src: SHAPE (a view, class not known)
struct alignas(16) Struct_140b06d70_dst {
    unsigned char _pad_0[0x50];
    alignas(16) float unk50[4];  // 50  // src: GUESS (medium) (a 16-byte vector copied in)
};
static_assert(sizeof(Struct_140b06d70_dst) == 0x60, "Struct_140b06d70_dst layout");

// Struct_140b06d70_src: the source object, only the vector at +0x10 is read; src: SHAPE (a view, class not known)
struct alignas(16) Struct_140b06d70_src {
    unsigned char _pad_0[0x10];
    alignas(16) float unk10[4];  // 10  // src: GUESS (medium) (a 16-byte vector copied out)
};
static_assert(sizeof(Struct_140b06d70_src) == 0x20, "Struct_140b06d70_src layout");
}  // namespace

extern "C" void sub_140b06d70(Struct_140b06d70_dst* self /* src: GUESS (high) */,
                              const Struct_140b06d70_src* source /* src: GUESS (high) */) {
    // Aligned 16-byte copy (MOVAPS both ways).
    _mm_store_ps(self->unk50, _mm_load_ps(source->unk10));
}

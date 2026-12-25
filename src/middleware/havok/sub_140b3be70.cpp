// name: hkpCapsuleShape::getFirstVertex  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of hkpConvexShape; the LE vtable has it there; CommonLib has this name or the slot's order otherwise; CommonLib: GetCentreImpl)
// sub_140b3be70: copies the 16-byte centre vector stored at offset 0x40 of the capsule shape into the output vector.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140b3be70_capsule: the part of hkpCapsuleShape this function reads; src: SHAPE (a view of the shape, no further class identity needed)
struct alignas(16) Struct_140b3be70_capsule {
    unsigned char _pad_0[0x40];
    float centre[4];  // 40  // src: GUESS (confidence: medium) (hkVector4 centre of the capsule)
};
static_assert(sizeof(Struct_140b3be70_capsule) == 0x50, "Struct_140b3be70_capsule layout");
static_assert(offsetof(Struct_140b3be70_capsule, centre) == 0x40, "centre offset");
}

extern "C" void sub_140b3be70(Struct_140b3be70_capsule* self /* src: GUESS (high) */,
                              float* centreOut /* src: COMMONLIB (hkVector4& a_centreOut) */) {
    _mm_store_ps(centreOut, _mm_load_ps(self->centre));
}

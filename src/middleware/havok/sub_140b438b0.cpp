// name: hkpCylinderShape::getFirstVertex  // src: LE_MAP (hkpCylinderShape::getFirstVertex, matched by vtable slot 0xd of hkpCylinderShape)
// sub_140b438b0: copies the 16-byte vertex stored at offset 0x40 of the shape to the caller's output.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140b438b0_cylinder: the part of the cylinder shape this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct alignas(16) Struct_140b438b0_cylinder {
    unsigned char _pad_0[0x40];
    __m128 firstVertex;  // 40  // src: GUESS (confidence: medium) (16-byte vertex, copied as is)
    unsigned char _pad_50[0x10];
};
static_assert(sizeof(Struct_140b438b0_cylinder) == 0x60, "Struct_140b438b0_cylinder layout");
static_assert(offsetof(Struct_140b438b0_cylinder, firstVertex) == 0x40, "firstVertex offset");
}

extern "C" void sub_140b438b0(Struct_140b438b0_cylinder* self /* src: GUESS (high) */, __m128* out /* src: GUESS (high) */) {
    *out = self->firstVertex;
}

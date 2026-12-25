// name: hkpTriangleShape::getFirstVertex  // src: LE_MAP (haiku matcher, matching code, 0x140b450c0 -> hkpTriangleShape::getFirstVertex)
// sub_140b450c0: copies the 16-byte vector stored at offset 0x30 of the shape into the caller's output vector.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140b450c0_shape: the part of the shape this function reads; src: SHAPE (a view, class not known)
struct alignas(16) Struct_140b450c0_shape {
    unsigned char _pad_0[0x30];
    float firstVertex[4];  // 30  // src: GUESS (medium) (the first vertex, a 16-byte aligned hkVector4)
};
static_assert(offsetof(Struct_140b450c0_shape, firstVertex) == 0x30, "Struct_140b450c0_shape::firstVertex offset");

// Struct_140b450c0_vector: the 16-byte aligned vector the result is written to; src: SHAPE (a view, class not known)
struct alignas(16) Struct_140b450c0_vector {
    float v[4];  // 00
};
static_assert(sizeof(Struct_140b450c0_vector) == 0x10, "Struct_140b450c0_vector layout");
}

extern "C" void sub_140b450c0(Struct_140b450c0_shape* self /* src: GUESS (high) */,
                              Struct_140b450c0_vector* out /* src: GUESS (high) */) {
    _mm_store_ps(out->v, _mm_load_ps(self->firstVertex));
}

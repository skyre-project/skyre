// name: bhkConvexVerticesShape::ScaleVertices  // src: GUESS (confidence: medium) (scales hkArray<hkVector4> and hkArray<float> by one scalar; caller is bhkConvexVerticesShape)
// sub_1410ae1d0: scales an hkArray<hkVector4> (data +8, count +0x10) by a broadcast scalar and an hkArray<float>
// of 16-byte plane equations (data +0x18, count +0x20), only the constant of each, by the same scalar. Scalar arrives in xmm1.
// The offsets do not match bhkConvexTranslateShape's layout, so self stays char*.
#include <xmmintrin.h>

namespace {
// Struct_1410ae1d0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ae1d0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410ae1d0_unk08_el) == 0x10, "Struct_1410ae1d0_unk08_el layout");
}

namespace {
// Struct_1410ae1d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ae1d0_self {
    unsigned char _pad_0[0x8];
    Struct_1410ae1d0_unk08_el* vertices;   // 08  src: GUESS (low)
    int vertexCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* planes;                        // 18  src: GUESS (low)
    int planeCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410ae1d0_self) == 0x28, "Struct_1410ae1d0_self layout");
}

namespace {
// the two arrays scaled here: 16-byte vectors at +0x08 and 16-byte plane equations at +0x18
struct Vector1410ae1d0 {
    __m128 value;
};
struct Plane1410ae1d0 {
    float normal[3];
    float constant;  // 0C
};
}

// body: MUDCRAB (unmapped/support/Owner10ae1d0.cpp)
extern "C" void sub_1410ae1d0(Struct_1410ae1d0_self* self, float scale) {
    for (int i = 0; i < self->vertexCount; ++i) {
        Vector1410ae1d0* vertices = (Vector1410ae1d0*)self->vertices;
        vertices[i].value = _mm_mul_ps(vertices[i].value, _mm_set1_ps(scale));
    }
    for (int i = 0; i < self->planeCount; ++i) {
        Plane1410ae1d0* planes = (Plane1410ae1d0*)self->planes;
        planes[i].constant = scale * planes[i].constant;
    }
}

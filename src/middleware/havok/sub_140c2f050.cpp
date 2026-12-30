// name: hkCapsuleTriangleAgent3::sepNormal  // src: GUESS (confidence: medium) (takes the capsule and the triangle into one space and finds the closest contact)
// sub_140c2f050: transforms capsule and triangle vertices and queries closest contact via sub_140c94b90
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c2f050_shape0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f050_shape0 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned char vertexB[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2f050_shape0) == 0x48, "Struct_140c2f050_shape0 layout");
}

namespace {
// Struct_140c2f050_shape1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f050_shape1 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x2C];
    unsigned char vertexC[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2f050_shape1) == 0x58, "Struct_140c2f050_shape1 layout");
}

extern "C" float DAT_141867468;

namespace {

struct ShapeEntry {
    char* shape;
    void* unk08;
    __m128* transform;
};

struct HitBuffer {
    __m128 pad0;
    __m128 hitA;
    __m128 pad2;
    __m128 hitB;
    __m128 pad4[2];
};

}  // namespace

extern "C" void hkCollideCapsuleUtilCapsVsTri(
    const __m128* capsuleVerts,
    float capsuleRadius,
    const __m128* triVerts,
    float triRadius,
    const char* colFilter,
    float maxDist,
    int flag,
    HitBuffer* hitsOut,
    void* unk40);

extern "C" void sub_140c2f050(ShapeEntry** entries /* src: GUESS (medium) */, void* a2, const char* a3, __m128* hitOut /* src: GUESS (medium) */) {
    (void)a2;
    ShapeEntry* entry0 = entries[0];
    ShapeEntry* entry1 = entries[1];

    Struct_140c2f050_shape0* shape0 = (Struct_140c2f050_shape0*)entry0->shape;
    __m128* xf0 = entry0->transform;
    Struct_140c2f050_shape1* shape1 = (Struct_140c2f050_shape1*)entry1->shape;

    __m128 m0 = xf0[0];
    __m128 m1 = xf0[1];
    __m128 m2 = xf0[2];
    __m128 m3 = xf0[3];

    __m128 capsuleVerts[2];
    __m128* src0 = (__m128*)&shape0->vertexB;
    intptr_t diff0 = (char*)&capsuleVerts[1] - (char*)shape0;
    for (intptr_t i = 1; i >= 0; --i) {
        __m128 v = *src0;
        __m128 r = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2),
                m3));
        *(__m128*)((char*)src0 + diff0 - 0x40) = r;
        --src0;
    }

    __m128* xf1 = entry1->transform;
    __m128 n0 = xf1[0];
    __m128 n1 = xf1[1];
    __m128 n2 = xf1[2];
    __m128 n3 = xf1[3];

    __m128 triVerts[3];
    __m128* src1 = (__m128*)&shape1->vertexC;
    intptr_t diff1 = (char*)&triVerts[2] - (char*)shape1;
    for (intptr_t i = 2; i >= 0; --i) {
        __m128 v = *src1;
        __m128 r = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), n1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), n0)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), n2),
                n3));
        *(__m128*)((char*)src1 + diff1 - 0x50) = r;
        --src1;
    }

    HitBuffer hits;
    hkCollideCapsuleUtilCapsVsTri(
        capsuleVerts,
        shape0->radius,
        triVerts,
        shape1->radius,
        a3 + 8,
        kFloat_3p40282e38,
        0,
        &hits,
        nullptr);

    if (hits.hitA.m128_f32[3] < hits.hitB.m128_f32[3]) {
        *hitOut = hits.hitA;
    } else {
        *hitOut = hits.hitB;
    }
}

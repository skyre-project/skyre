// name: hkpPrismaticConstraintData::setInBodySpace  // src: GUESS (confidence: medium) (stores both pivots, axes and perpendicular axes, normalised)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 4x4 basis: copies two vectors, normalizes three (rsqrt Newton), and fills cross products.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140b4fba0_o: the part of an object this function uses; src: SHAPE (a view, the class is taken to be hkpPrismaticConstraintData (confidence: medium), field names from there)
struct Struct_140b4fba0_o {
    unsigned char _pad_0[0x30];
    unsigned char atoms_transforms_transformA[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char axisAPerp[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisACross[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char atoms_transforms_transformB[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char axisBPerp[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisBCross[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4fba0_o) == 0xA8, "Struct_140b4fba0_o layout");
}

extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be60[];

namespace {
__forceinline __m128 nrmScale(__m128 v) {
    __m128 d = _mm_mul_ps(v, v);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    __m128 x = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), s);
    x = _mm_shuffle_ps(x, x, 0);
    __m128 r = _mm_rsqrt_ss(x);
    __m128 t = _mm_mul_ss(_mm_mul_ss(x, r), r);
    __m128 u = _mm_sub_ss(_mm_load_ss((const float*)kFloat_3_copy2), t);
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_load_ss((const float*)kFloat_0p5_copy3), r), u);
    h = _mm_andnot_ps(_mm_cmpeq_ss(x, _mm_setzero_ps()), h);
    h = _mm_shuffle_ps(h, h, 0);
    return _mm_mul_ps(h, v);
}
__forceinline __m128 crossv(__m128 a, __m128 b) {
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140b4fba0(Struct_140b4fba0_o* o, __m128* pivotA /* src: GUESS (medium) */, __m128* pivotB /* src: GUESS (medium) */, __m128* axisA /* src: GUESS (medium) */, __m128* axisB /* src: GUESS (medium) */, __m128* axisAPerp /* src: GUESS (medium) */, __m128* axisBPerp /* src: GUESS (medium) */) {
    *(__m128*)o->pivotA = _mm_load_ps((const float*)pivotA);
    *(__m128*)o->pivotB = _mm_load_ps((const float*)pivotB);
    *(__m128*)o->atoms_transforms_transformA = nrmScale(_mm_load_ps((const float*)axisA));
    __m128 axisAPerpUnit = nrmScale(_mm_load_ps((const float*)axisAPerp));
    *(__m128*)o->axisAPerp = axisAPerpUnit;
    *(__m128*)o->axisACross = crossv(*(__m128*)o->atoms_transforms_transformA, axisAPerpUnit);
    *(__m128*)o->atoms_transforms_transformB = nrmScale(_mm_load_ps((const float*)axisB));
    __m128 axisBPerpUnit = nrmScale(_mm_load_ps((const float*)axisBPerp));
    *(__m128*)o->axisBPerp = axisBPerpUnit;
    *(__m128*)o->axisBCross = crossv(*(__m128*)o->atoms_transforms_transformB, axisBPerpUnit);
    return axisBPerp;
}

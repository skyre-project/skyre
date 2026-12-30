// name: hkpCylinderShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpCylinderShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertexOut))
// Projects the direction on perpendicular1 (+0x50) / perpendicular2 (+0x60), normalises the 2D vector, builds the
// vertex id (step in bits 0-3, swap bit 4, sign bits 5/6, end-cap bit 7) and emits the vertex the same way
// convertVertexIdsToVertices (sub_140b42cb0) decodes it.
#include "types/hkpCylinderShape.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b42a80_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42a80_self_el {
    unsigned char capVertex[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b42a80_self_el) == 0x10, "Struct_140b42a80_self_el layout");
}

extern "C" char DAT_141b5c730[];  // sign mask
extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_1418f98a8;  // epsilon^2
extern "C" float DAT_1417ed69c;  // 0.05
extern "C" float DAT_1420c2eb8;  // hkpCylinderShape tessellation count (.data)
extern "C" float DAT_1420c2ebc;  // hkpCylinderShape tessellation step (.data)
extern "C" float DAT_1420c2ec0;  // hkpCylinderShape tessellation bias (.data)

namespace {
__forceinline float dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), s);
    return _mm_cvtss_f32(s);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b42a80(hkpCylinderShape* self, const __m128* direction, __m128* out) {
    __m128 dir = *direction;
    __m128 perp1 = (*(const __m128*)&self->perpendicular1);
    __m128 perp2 = *(const __m128*)&self->perpendicular2;
    __m128 axis = _mm_sub_ps((*(const __m128*)&self->vertexB), (*(const __m128*)&self->vertexA));
    volatile float d1v = dot3(perp1, dir);
    volatile float d2v = dot3(perp2, dir);
    float d2 = d2v;
    float d1 = d1v;

    float len2 = d2 * d2 + d1 * d1;
    if (len2 >= DAT_1418f98a8) {
        float inv = kFloat_1_copy10 / sqrtf(len2);
        d2 *= inv;
        d1 *= inv;
    } else {
        d2 = 0.0f;
        d1 = kFloat_1_copy10;
    }

    unsigned pos2 = d2 >= 0.0f;
    __m128 yWeight = _mm_and_ps(_mm_set_ss(d2), *(const __m128*)kMask_AllA);
    unsigned pos1 = d1 >= 0.0f;
    __m128 xWeight = _mm_and_ps(_mm_set_ss(d1), *(const __m128*)kMask_AllA);
    float abs2 = _mm_cvtss_f32(yWeight);
    float abs1 = _mm_cvtss_f32(xWeight);
    unsigned swap = abs1 >= abs2;
    if (!swap)
        abs2 = abs1;

    volatile float dAxis = dot3(dir, axis);
    unsigned capA = !(dAxis > 0.0f);

    int id = (swap + 2 * (pos1 + 2 * (pos2 + 2 * capA))) << 4;
    id += (int)(DAT_1420c2eb8 * abs2 - hkpCylinderShape_s_intRoundUpThreshold + kFloat_0p05);

    unsigned id16 = (unsigned short)id;
    unsigned bit7 = (id16 >> 7) & 1;
    unsigned bit6 = (id16 >> 6) & 1;
    unsigned bit5 = (id16 >> 5) & 1;
    float a = ((float)(int)(id16 & 0xf) + kFloat_0p5_copy3) * DAT_1420c2ebc;
    float b = sqrtf(kFloat_1_copy10 - a * a);
    __m128 c1;  // along perpendicular1
    __m128 c2;  // along perpendicular2
    if (id16 & 0x10) {
        c1 = _mm_set_ss(b);
        c2 = _mm_set_ss(a);
    } else {
        c1 = _mm_set_ss(a);
        c2 = _mm_set_ss(b);
    }
    __m128 sign = _mm_load_ss((const float*)kMask_AllS_copy3);
    if (!bit6)
        c2 = _mm_xor_ps(c2, sign);
    if (!bit5)
        c1 = _mm_xor_ps(c1, sign);

    __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(c2, c2, 0), perp2);
    __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0), perp1);
    t1 = _mm_add_ps(t1, t0);
    __m128 r = _mm_load_ss((const float*)&self->cylRadius);
    t1 = _mm_mul_ps(t1, _mm_shuffle_ps(r, r, 0));
    t1 = _mm_add_ps(t1, *(const __m128*)((Struct_140b42a80_self_el*)self)[((long long)(int)(1 - bit7) + 3)].capVertex);
    *out = t1;
    *((int*)out + 3) = id | 0x3f000000;
}

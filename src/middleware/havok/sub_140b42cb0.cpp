// name: hkpCylinderShape::convertVertexIdsToVerticesImpl  // src: HAVOK_SDK (vtable slot 0xf of hkpCylinderShape, declared by hkpConvexShape: void convertVertexIdsToVerticesImpl(void* ids, std::int32_t numIds, hkpCdVertex* vertixArrayOut))
// For each 16-bit id: bits 0-3 = tessellation step, bit 4 swaps sin/cos, bits 5/6 = signs along
// perpendicular1 (+0x50) / perpendicular2 (+0x60), bit 7 picks vertexA (+0x30) over vertexB (+0x40);
// the vertex is centre + cylRadius (+0x28) * (c2 * perp2 + c1 * perp1), with the id in the w slot.
#include "types/hkpCylinderShape.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b42cb0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42cb0_self_el {
    unsigned char capVertex[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b42cb0_self_el) == 0x10, "Struct_140b42cb0_self_el layout");
}

extern "C" char DAT_141b5c730[];  // sign mask
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_1420c2ebc;  // hkpCylinderShape tessellation step (.data)

extern "C" void sub_140b42cb0(hkpCylinderShape* self, const unsigned short* ids, int numIds, __m128* out) {
    for (int i = numIds - 1; i >= 0; --i) {
        unsigned id = *ids;
        unsigned bit7 = (id >> 7) & 1;
        unsigned bit6 = (id >> 6) & 1;
        unsigned bit5 = (id >> 5) & 1;
        float a = ((float)(int)(id & 0xf) + kFloat_0p5_copy3) * DAT_1420c2ebc;
        float b = sqrtf(kFloat_1_copy10 - a * a);
        __m128 c1;  // along perpendicular1
        __m128 c2;  // along perpendicular2
        if (id & 0x10) {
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
        __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0), (*(const __m128*)&self->perpendicular1));
        ++ids;
        __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(c2, c2, 0), *(const __m128*)&self->perpendicular2);
        t1 = _mm_add_ps(t1, t0);
        __m128 r = _mm_load_ss((const float*)&self->cylRadius);
        t1 = _mm_mul_ps(t1, _mm_shuffle_ps(r, r, 0));
        t1 = _mm_add_ps(t1, *(const __m128*)((Struct_140b42cb0_self_el*)self)[((long long)(int)(1 - bit7) + 3)].capVertex);
        *out = t1;
        *((unsigned*)out + 3) = id | 0x3f000000;
        ++out;
    }
}

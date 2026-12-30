// name: ClassifyVertexListAgainstPlane  // src: GUESS (confidence: medium) (walks a linked vertex list, computes signed plane distance, tracks min/max, counts front/back sides,)
// sub_1410f7640: classify linked vertex list against a plane, computing min/max distance and side counts
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1410f7640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f7640_self {
    unsigned char _pad_0[0x28];
    void* vertexHead;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f7640_self) == 0x30, "Struct_1410f7640_self layout");
}

namespace {
struct VertexNode {
    VertexNode* next;
    VertexNode* prev;
    __m128 pos;
    float pad[3];
    float dist;
};
}  // namespace

extern "C" int sub_1410f7640(Struct_1410f7640_self* self, const __m128* plane, float eps, int* counts, float* minMaxOut) {
    u64 dummy;
    float* mm = minMaxOut ? minMaxOut : (float*)&dummy;
    *(uint64_t*)counts = 0;
    *(uint64_t*)mm = 0;

    for (VertexNode* node = (VertexNode*)self->vertexHead; node; node = node->next) {
        __m128 prod = _mm_mul_ps(node->pos, *plane);
        __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
        z = _mm_add_ss(z, _mm_set_ss(((const float*)plane)[3]));
        __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
        y = _mm_add_ss(y, prod);
        __m128 sum = _mm_add_ps(z, y);

        volatile float d_spill;
        _mm_store_ss((float*)&d_spill, sum);
        float d = d_spill;

        if (node->prev) {
            float mn = mm[0];
            if (d < mn)
                mn = d;
            float mx = mm[1];
            mm[0] = mn;
            if (d > mx)
                mx = d;
            mm[1] = mx;
        } else {
            mm[1] = d;
            mm[0] = d;
        }

        if (fabsf(d) < eps) {
            node->dist = 0.0f;
        } else {
            node->dist = d;
            if (d > 0.0f)
                ++counts[0];
            else
                ++counts[1];
        }
    }

    int pos = counts[0];
    if (pos && counts[1])
        return 3;
    if (counts[1] > pos)
        return 2;
    return pos != 0;
}

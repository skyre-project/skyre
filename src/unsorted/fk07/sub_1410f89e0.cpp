// name: hkgpConvexHull::getCentroid  // src: GUESS (confidence: medium) (lazily averages vertex list at +0x28 into cached vector at +0x90 behind a dirty flag; caller is buil)
// Lazily computes and caches the average world-space centroid at this+0x90 from the linked list at this+0x28.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f89e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f89e0_self {
    unsigned char _pad_0[0x28];
    void* vertexList;                        // 28  src: GUESS (medium)
    int count;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x5C];
    unsigned char center[0xC];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float dirtyMarker;                        // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x60];
    unsigned char offset[0x20];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f89e0_self) == 0x128, "Struct_1410f89e0_self layout");
}

extern "C" float DAT_141867468;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be28;

namespace {
struct Node {
    Node* next;
    char pad08[0x18];
    int32_t x;
    int32_t y;
    int32_t z;
};
}  // namespace

extern "C" __m128* sub_1410f89e0(Struct_1410f89e0_self* self) {
    __m128* result = reinterpret_cast<__m128*>((char*)&self->center);
    if (self->dirtyMarker == kFloat_3p40282e38) {
        *result = kVec4_Zero_copy2;
        for (Node* i = (Node*)self->vertexList; i != nullptr; i = i->next) {
            __m128 vx = _mm_cvtepi32_ps(_mm_cvtsi32_si128(i->x));
            __m128 vy = _mm_cvtepi32_ps(_mm_cvtsi32_si128(i->y));
            __m128 vz = _mm_cvtepi32_ps(_mm_cvtsi32_si128(i->z));
            __m128 v = _mm_unpacklo_ps(_mm_unpacklo_ps(vx, vz), _mm_unpacklo_ps(vy, _mm_setzero_ps()));
            v = _mm_mul_ps(v, *reinterpret_cast<const __m128*>((char*)&self->scale));
            v = _mm_add_ps(v, *reinterpret_cast<const __m128*>((char*)&self->offset));
            *result = _mm_add_ps(v, *result);
        }
        int32_t count = self->count;
        if (count != 0) {
            __m128 inv = _mm_div_ss(_mm_load_ss(&kFloat_1_copy10), _mm_cvtepi32_ps(_mm_cvtsi32_si128(count)));
            *result = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), *result);
        }
        *(uint32_t*)&self->dirtyMarker = 0;
    }
    return result;
}

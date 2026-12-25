// name: hkRigidMotionUtilCanDeactivateFinal  // src: GUESS (confidence: medium) (whether all n bodies have less energy than the threshold; internalDeactivateIsland calls it)
// sub_140b869c0 -- check n bodies: all pass an energy-vs-threshold test (SIMD dot3 of two vec4 fields); false on first failure
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <xmmintrin.h>

namespace {
// Struct_140b869c0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b869c0_b {
    unsigned char _pad_0[0x12];
    unsigned char unk12;  // 12
    unsigned char _pad_13[0x1];
    unsigned char unk14;  // 14
    unsigned char _pad_15[0xAB];
    float unkC0;  // C0
    unsigned char _pad_C4[0x1C];
    unsigned char unkE0[0x10];          // E0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x1C];          // F0  src: SHAPE (embedded object: address only)
    float unk10C;                       // 10C
    unsigned char _pad_110[0xC];
    float unk11C;  // 11C
};
static_assert(sizeof(Struct_140b869c0_b) == 0x120, "Struct_140b869c0_b layout");
}
namespace {
static __forceinline float dot3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 t = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xaa);
    return _mm_cvtss_f32(_mm_add_ss(z, t));
}
}
extern "C" bool sub_140b869c0(void* unused, long long* arr, int n, int off) {
    int k = n - 1;
    if (k >= 0) {
        do {
            Struct_140b869c0_b* b = (Struct_140b869c0_b*)((char*)*arr + (long long)off);
            __m128 a = *(__m128*)b->unkE0;
            __m128 v = *(__m128*)b->unkF0;
            float c = b->unkC0;
            c = c < 1.0f ? c : 1.0f;
            float e = (c * c * dot3(v) + dot3(a)) * 0.25f - 0.010000001f;
            float thr;
            if ((b->unk14 & 0x7f) < (b->unk12 & 0x7f))
                thr = b->unk10C;
            else
                thr = b->unk11C;
            if (e > thr) return false;
            arr++;
            k--;
        } while (k >= 0);
    }
    return true;
}

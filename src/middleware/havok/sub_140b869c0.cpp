// name: hkRigidMotionUtilCanDeactivateFinal  // src: GUESS (confidence: medium) (whether all n bodies have less energy than the threshold; internalDeactivateIsland calls it)
// sub_140b869c0 -- check n bodies: all pass an energy-vs-threshold test (SIMD dot3 of two vec4 fields); false on first failure
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <xmmintrin.h>

namespace {
// Struct_140b869c0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b869c0_b {
    unsigned char _pad_0[0x12];
    unsigned char firstPriority;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x1];
    unsigned char secondPriority;  // 14  src: GUESS (low)
    unsigned char _pad_15[0xAB];
    float boundingRadius;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x1C];
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char angularVelocity[0x1C];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float firstThreshold;                       // 10C  src: GUESS (low)
    unsigned char _pad_110[0xC];
    float secondThreshold;  // 11C  src: GUESS (low)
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
            __m128 a = *(__m128*)b->linearVelocity;
            __m128 v = *(__m128*)b->angularVelocity;
            float c = b->boundingRadius;
            c = c < 1.0f ? c : 1.0f;
            float e = (c * c * dot3(v) + dot3(a)) * 0.25f - 0.010000001f;
            float thr;
            if ((b->secondPriority & 0x7f) < (b->firstPriority & 0x7f))
                thr = b->firstThreshold;
            else
                thr = b->secondThreshold;
            if (e > thr) return false;
            arr++;
            k--;
        } while (k >= 0);
    }
    return true;
}

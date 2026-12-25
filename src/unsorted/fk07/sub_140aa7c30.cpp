// name: ComputeAABBMinMaxFromPoints  // src: GUESS (confidence: medium) (running _mm_min_ps/_mm_max_ps over point pointers into out[0]/out[1], zeroing w lanes, empty-case de)
// sub_140aa7c30: compute AABB min/max from an array of __m128 pointers
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;

extern "C" void sub_140aa7c30(const __m128* const* pts, int count, __m128* out) {
    if (!count) {
        out[0] = kVec4_3p40282e38;
        out[1] = kVec4_Neg3p40282e38;
        return;
    }

    out[0] = *pts[0];
    _ReadWriteBarrier();
    __m128 hi = *pts[0];
    out[1] = hi;

    for (s64 i = 1; i < count; ++i) {
        out[0] = _mm_min_ps(*pts[i], out[0]);
        _ReadWriteBarrier();
        hi = _mm_max_ps(*pts[i], hi);
        out[1] = hi;
    }

    reinterpret_cast<uint32_t*>(out)[3] = 0;
    reinterpret_cast<uint32_t*>(out)[7] = 0;
}

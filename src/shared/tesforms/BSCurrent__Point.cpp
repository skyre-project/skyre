// BSCurrent__Point: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__Point.h
#include "types/BSCurrent__Point.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a69700[];

// sub_140fcb870  name: BSCurrent::Point::Finalize  // src: FO4_PDB (?Finalize@Point@BSCurrent@@QEAAX_NAEBVVelocities@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 5.3)
// sub_140fcb870: conditional SSE lerp/select on a1[1..2] using a3 and mask DAT_141a69700; else store mask to both.
void BSCurrent__Point::Finalize(char useLerp /* src: GUESS (low) */, void* src__p) {
    SKD_FN(140fcb870);
    __m128* dst /* src: GUESS (medium) */ = (__m128*)this;
    __m128* src /* src: GUESS (medium) */ = (__m128*)src__p;
    if (useLerp) {
        __m128 dstVal1 = dst[1];  // src: GUESS (medium)
        __m128 srcVal1 = src[1];  // src: GUESS (medium)
        __m128 srcMask0 = _mm_cmpeq_ps(*(__m128*)kVec4_Zero_copy3, *src);  // src: GUESS (low)
        __m128 lerpT = _mm_shuffle_ps(dstVal1, dstVal1, 0xFF);  // src: GUESS (low)
        __m128 srcMask1 = _mm_cmpeq_ps(*(__m128*)kVec4_Zero_copy3, srcVal1);  // src: GUESS (low)
        __m128 scaledDelta = _mm_mul_ps(_mm_sub_ps(srcVal1, dst[2]), lerpT);  // src: GUESS (low)
        dst[1] = _mm_or_ps(_mm_andnot_ps(srcMask0, _mm_mul_ps(_mm_sub_ps(*src, dstVal1), lerpT)),
                           _mm_and_ps(*(__m128*)kVec4_Zero_copy3, srcMask0));
        dst[2] = _mm_or_ps(_mm_andnot_ps(srcMask1, scaledDelta),
                           _mm_and_ps(*(__m128*)kVec4_Zero_copy3, srcMask1));
    } else {
        // Non-lerp path: both slots take the mask value directly.
        dst[1] = *(__m128*)kVec4_Zero_copy3;
        dst[2] = *(__m128*)kVec4_Zero_copy3;
    }
}

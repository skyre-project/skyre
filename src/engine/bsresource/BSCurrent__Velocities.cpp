// BSCurrent__Velocities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__Velocities.h
#include "types/BSCurrent__Velocities.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a69700[];

// sub_140fcb7c0  name: BSCurrent::Velocities::SetVel  // src: FO4_PDB (?SetVel@Velocities@BSCurrent@@KAXAEBT__m128@@AEAT3@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 5.1 above the next one)
// sub_140fcb7c0: *a2 = (*a1 & ~mask) | (*a2 & mask), mask = the 16 bytes at 0x141a69730 (retail: movaps xmm2,
// [0x141a69730]; movups xmm0,[rdx]; andnps xmm2,[rcx]; andps xmm0,[0x141a69730]; orps; movups [rdx],xmm2).
// The mask lives inside the data item DAT_141a69700 (+0x30). From retail (draft fk03).
// static
void BSCurrent__Velocities::SetVel(void* src__p, float* dst /* src: GUESS (medium) */) {
    SKD_FN(140fcb7c0);
    const __m128* src /* src: GUESS (medium) */ = (const __m128*)src__p;
    // 16-byte bit-select mask stored in the data block
    __m128 mask = _mm_loadu_ps((const float*)(kVec4_Zero_copy3 + 0x30));  // src: GUESS (high)
    __m128 dstVal = _mm_loadu_ps(dst);  // src: GUESS (medium)
    __m128 res = _mm_or_ps(_mm_andnot_ps(mask, _mm_loadu_ps((const float*)src)), _mm_and_ps(dstVal, mask));  // src: GUESS (medium)
    _mm_storeu_ps(dst, res);
}

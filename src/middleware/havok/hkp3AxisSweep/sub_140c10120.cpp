// name: hkp3AxisSweep::shiftBroadPhase  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x17 of hkpBroadPhase; Havok's name for it; CommonLib: ShiftBroadPhase)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c10120: vcall vtbl+0xB0 on sign-flipped *a2, then SSE rcp-based field updates on a1 (+0x50..+0x90), negated delta to *a3
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c10120_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10120_v4 {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c10120_v4) == 0xB8, "Struct_140c10120_v4 layout");
}

extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba680;

// selffwd fix: retail never touches r9 before `call [rax+0xb0]` and slot 0x16 = sub_140c0f3a0 reads it (`mov [rsp+0x20],r9` home spill, reloaded as [rbp+0x7f]: newPairs); we declared 3 parameters.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c10120(__m128* sweep /* src: GUESS (medium) */, __m128* shiftVector /* src: GUESS (medium) */, __m128* effectiveShift /* src: GUESS (medium) */, void* newPairs /* src: GUESS (medium) */) {
    typedef __int64 (*VFn)(__m128*, __m128*, __m128*, void*);
    __m128 negShift;
    __m128 effectiveOffset;
    Struct_140c10120_v4* sweepVtable = (Struct_140c10120_v4*)*(unsigned long long*)sweep;
    negShift = _mm_xor_ps(_mm_load_ps((float*)shiftVector), kMask_AllS);
    __int64 result = ((*(VFn*)&sweepVtable->unkB0))(sweep, &negShift, &effectiveOffset, newPairs);
    __m128 effectiveVector = _mm_load_ps((float*)&effectiveOffset);
    __m128 t5 = _mm_load_ps((float*)&sweep[5]);
    t5 = _mm_add_ps(t5, effectiveVector);
    _mm_store_ps((float*)&sweep[5], t5);
    __m128 lowScale = _mm_shuffle_ps(_mm_load_ps((float*)&sweep[7]), _mm_unpackhi_ps(_mm_load_ps((float*)&sweep[7]), kVec4_1_copy3), 0xC4);
    __m128 lowReciprocal = _mm_rcp_ps(lowScale);
    __m128 r6 = _mm_add_ps(_mm_sub_ps(_mm_add_ps(lowReciprocal, lowReciprocal), _mm_mul_ps(_mm_mul_ps(lowReciprocal, lowScale), lowReciprocal)), _mm_load_ps((float*)&sweep[5]));
    _mm_store_ps((float*)&sweep[6], r6);
    __m128 t8 = _mm_load_ps((float*)&sweep[8]);
    t8 = _mm_add_ps(t8, effectiveVector);
    _mm_store_ps((float*)&sweep[8], t8);
    __m128 highScale = _mm_shuffle_ps(_mm_load_ps((float*)&sweep[10]), _mm_unpackhi_ps(_mm_load_ps((float*)&sweep[10]), kVec4_1_copy3), 0xC4);
    __m128 highReciprocal = _mm_rcp_ps(highScale);
    __m128 r9 = _mm_add_ps(_mm_sub_ps(_mm_add_ps(highReciprocal, highReciprocal), _mm_mul_ps(_mm_mul_ps(highReciprocal, highScale), highReciprocal)), _mm_load_ps((float*)&sweep[8]));
    _mm_store_ps((float*)&sweep[9], r9);
    _mm_store_ps((float*)effectiveShift, _mm_xor_ps(effectiveVector, kMask_AllS));
    return result;
}

// name: hkp3AxisSweep::addObject  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpBroadPhase; Havok's name for it; CommonLib: AddObject1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c08250: scale/clamp two packed-float pairs to int32x4 and dispatch virtual slot +0x30 on this.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1420c65f0;
extern "C" __m128 DAT_1419ba670;

// selffwd fix: retail never touches r9 before `call [rax+0x30]` and slot 6 = sub_140c07e90 reads it (`mov rbp,r9`, the new-pairs array); we declared 3 parameters.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c08250(__m128* sweep /* src: GUESS (medium) */, __int64 handle /* src: GUESS (medium) */, __m128* bounds /* src: GUESS (medium) */, void* newPairs /* src: GUESS (medium) */) {
    __m128 scaleVec = sweep[10];
    __m128 minimumVector = _mm_add_ps(sweep[8], bounds[0]);
    __m128 maximumVector = _mm_add_ps(sweep[9], bounds[1]);
    minimumVector = _mm_mul_ps(minimumVector, scaleVec);
    maximumVector = _mm_mul_ps(maximumVector, scaleVec);
    minimumVector = _mm_min_ps(minimumVector, hkVector4Util_hkAabbUint32MaxVal);
    maximumVector = _mm_min_ps(maximumVector, hkVector4Util_hkAabbUint32MaxVal);
    minimumVector = _mm_max_ps(minimumVector, kVec4_Zero_copy2);
    maximumVector = _mm_max_ps(maximumVector, kVec4_Zero_copy2);
    __m128i quantizedBounds[2];
    quantizedBounds[0] = _mm_cvttps_epi32(minimumVector);
    quantizedBounds[1] = _mm_cvttps_epi32(maximumVector);
    char* sweepVtable = *(char**)sweep;
    return (*(__int64 (**)(void*, __int64, void*, void*))(sweepVtable + 0x30))(sweep, handle, quantizedBounds, newPairs);
}

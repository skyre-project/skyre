// NiBlendQuaternionInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendQuaternionInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiBlendQuaternionInterpolator.cpp.
#include "types/NiKeyBasedInterpolator.h"
#include <emmintrin.h>
#include "types/NiBlendQuaternionInterpolator.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331ec90[];
extern "C" char DAT_141a52964[];

// sub_140f749b0  name: NiBlendQuaternionInterpolator::StoreSingleValue  // src: LE_MAP (?StoreSingleValue@NiBlendQuaternionInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f749b0 -- NiBlendQuaternionInterpolator single-interpolator Update(time, target, out): fixed time +0x34 when
// flag 1 (+0x18) is set, else the incoming time; DAT_141a52964 (-FLT_MAX) = no value. The child (+0x28, vfunc 0x140) is
// updated into the cached quaternion (+0x48) and that is copied to *out; otherwise both get DAT_14331ec90.
// 2026-11-12: the time is a float in xmm1; it was declared as a pointer (uninitialised when the flag was clear) and the
// child got rdx instead of the time.
char NiBlendQuaternionInterpolator::StoreSingleValue(float time /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    SKD_FN(140f749b0);
    if (this->flags & 1)
        time = this->singleTime;  // fixed time, unk34 is typed uint32 in the header
    float* cache = &this->quaternionValueW;  // cached quaternion  // src: GUESS (medium)
    NiKeyBasedInterpolator* child = this->singleInterpolator;  // child interpolator  // src: GUESS (medium)
    if (time == *(float*)kFloat_NegMax_copy2 ||
        !child->Update4(time, (NiObjectNET*)target, cache)) {
        __m128i noValue = *(const __m128i*)g_NiQuaternion_2;  // src: GUESS (medium)
        *(__m128i*)out = noValue;
        *(__m128i*)cache = noValue;
        return 0;
    }
    *(__m128i*)out = *(__m128i*)cache;
    return 1;
}

// NiBlendColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendColorInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiBlendColorInterpolator.cpp.
#include "types/NiInterpolator.h"
#include <emmintrin.h>
#include "types/NiBlendColorInterpolator.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420cf2d0[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141a52964[];

// sub_140f73660  name: NiBlendColorInterpolator::StoreSingleValue  // src: LE_MAP (?StoreSingleValue@NiBlendColorInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f73660 -- NiBlendColorInterpolator single-interpolator Update(time, target, out): the time is the fixed one
// at +0x34 when flag 1 (+0x18) is set, else the incoming time; -FLT_MAX means "no value" (returns false). Otherwise the
// child interpolator (+0x28, vfunc 0x130) is updated at that time into the cached color (+0x48) and that is copied to
// *out; on failure the cache and *out get the invalid color DAT_1420cf2d0.
// 2026-11-12: the time is a float in xmm1 (Update(float, NiObjectNET*, T&)); it was declared as a pointer, left
// uninitialised when the flag was clear, and the child got rdx instead of the time.
char NiBlendColorInterpolator::StoreSingleValue(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140f73660);
    __m128i* out /* src: GUESS (medium) */ = (__m128i*)out__p;
    if (this->flags & 1)
        time = this->singleTime;  // flag set: use the stored time
    unsigned negMax = 0xFF7FFFFF;  // -FLT_MAX bit pattern, "no value" (src: GUESS (low))
    if (time == *(float*)&negMax)
        return 0;
    __m128i* cache = (__m128i*)&this->colorValueR;  // src: GUESS (medium)
    NiInterpolator* child = (NiInterpolator*)this->singleInterpolator;  // src: GUESS (medium)
    if (child->Update2(time, interpTarget, cache)) {
        *out = *cache;
        return 1;
    }
    __m128i invalidColor = *(__m128i*)g_NiBlendColorInterpolator_float;  // src: GUESS (medium)
    *out = invalidColor;
    *cache = invalidColor;
    return 0;
}

// Struct_140f736e0_item: one 0x20-byte blend-array entry (interpolator, weight at +0xC, per-entry time at +0x18); src: SHAPE (class not known)
struct Struct_140f736e0_item {
    NiInterpolator* unk00;
    unsigned char _pad_8[4];
    float unk0C;
    unsigned char _pad_10[8];
    float unk18;
    unsigned char _pad_1C[4];
};
static_assert(sizeof(Struct_140f736e0_item) == 0x20, "Struct_140f736e0_item layout");

// sub_140f736e0  name: NiBlendColorInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendColorInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char NiBlendColorInterpolator::BlendValues(float time /* src: GUESS (medium) */, NiObjectNET* extraArg /* src: GUESS (low) */, void* out__p) {
    SKD_FN(140f736e0);
    __m128* out /* src: GUESS (high) */ = (__m128*)out__p;
    char anyChildBlended = 0;  // src: GUESS (medium)
    unsigned char entryIndex = 0;  // src: GUESS (medium)
    float totalWeight = *(float*)kFloat_1_copy10;  // src: GUESS (low)
    float interpTime = time;  // src: GUESS (low)
    this->validValue = 0;
    *(__m128*)&this->colorValueR = _mm_setzero_ps();
    if (this->arraySize) {
        do {
            Struct_140f736e0_item* entries = (Struct_140f736e0_item*)this->interpArray;  // src: GUESS (medium)
            Struct_140f736e0_item* item = &entries[entryIndex];  // src: GUESS (medium)
            NiInterpolator* child = item->unk00;  // src: GUESS (medium)
            if (child) {
                float weight = item->unk0C;  // src: GUESS (medium)
                if (weight > 0.0f) {
                    float childTime = interpTime;  // src: GUESS (low)
                    __m128 childOut = _mm_setzero_ps();  // src: GUESS (low)
                    if (this->flags & 1)
                        childTime = item->unk18;
                    if (childTime == *(float*)&kFloat_NegMax_copy2 ||
                        !child->Update2(childTime, extraArg, &childOut) /* retail +0x8b / +0xa3: xmm1 = the child's time */) {
                        totalWeight = totalWeight - ((Struct_140f736e0_item*)this->interpArray)[entryIndex].unk0C;
                    } else {
                        float* childVec = (float*)&childOut;  // src: GUESS (medium)
                        weight = ((Struct_140f736e0_item*)this->interpArray)[entryIndex].unk0C;
                        this->colorValueR = childVec[0] * weight + this->colorValueR;
                        this->colorValueG = childVec[1] * weight + this->colorValueG;
                        this->colorValueB = childVec[2] * weight + this->colorValueB;
                        this->colorValueA = childVec[3] * weight + this->colorValueA;
                        this->validValue = 1;
                    }
                }
            }
            ++entryIndex;
        } while (entryIndex < this->arraySize);
        anyChildBlended = this->validValue;
    }
    __m128 totalVec = _mm_shuffle_ps(_mm_set_ss(totalWeight), _mm_set_ss(totalWeight), 0);  // src: GUESS (medium)
    if (anyChildBlended) {
        __m128 recip = _mm_rcp_ps(totalVec);  // src: GUESS (medium)
        __m128 normalized = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(recip, recip),  // src: GUESS (low)
                                                  _mm_mul_ps(_mm_mul_ps(recip, recip), totalVec)),
                                       *(__m128*)&this->colorValueR);  // src: GUESS (medium)
        *(__m128*)&this->colorValueR = normalized;
        *out = normalized;
        return 1;
    } else {
        __m128 fallback = *(__m128*)g_NiBlendColorInterpolator_float;  // src: GUESS (medium)
        *(__m128*)&this->colorValueR = fallback;
        *out = fallback;
    }
    return anyChildBlended;  // src: GUESS (low)
}

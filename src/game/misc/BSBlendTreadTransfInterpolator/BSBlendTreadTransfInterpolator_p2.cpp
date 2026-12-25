// BSBlendTreadTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBlendTreadTransfInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBlendTreadTransfInterpolator.cpp.
#include "types/NiInterpolator.h"
#include <string.h>
#include "types/BSBlendTreadTransfInterpolator.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_1420cf250;
extern "C" unsigned DAT_1420cf254;
extern "C" unsigned DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" unsigned DAT_141a53380;
extern "C" float DAT_141a52964;
extern "C" float DAT_141b5be28;
namespace {
struct Args {
    unsigned d0, d1, d2;
    unsigned char x[16];
    unsigned d3;
};
}

// sub_140f6d4c0  name: BSBlendTreadTransfInterpolator::Update  // src: GUESS (confidence: medium) (iterates weighted child entries via virtual slot 0x128, wraps self+0x48 into [0,1, writes -FLT_MAX s)
// Per-frame accumulator over 0x20-byte entries: weighted virtual query, then wrap of self+0x48 into [0,1); writes 3 sentinel floats to outSentinels.
char BSBlendTreadTransfInterpolator::Update_140f6d4c0(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, unsigned* outSentinels /* src: GUESS (low) */) {
    SKD_FN(140f6d4c0);

    unsigned char idx = 0;  // src: GUESS (high)
    float curTime = time;  // src: GUESS (medium)
    float acc = 0.0f;  // src: GUESS (medium)
    for (idx = 0; idx < this->arraySize; ++idx) {
        float* entry = (float*)((char*)this->interpArray + ((unsigned)idx << 5));  // src: GUESS (high)
        NiInterpolator* child = *(NiInterpolator**)entry;  // src: GUESS (medium)
        if (child && 0.0f < entry[3]) {
            float t = curTime;  // src: GUESS (medium)
            if (this->flags & 1)
                t = entry[6];
            if (t != kFloat_NegMax_copy2) {
                Args args;
                args.d0 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                args.d1 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                args.d2 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                memcpy(args.x, g_NiQuaternion, 16);
                args.d3 = kFloat_NegMax_copy4;
                if (child->Update1(t, interpTarget, &args)) {  // child Update(time xmm1 = t, ...): was an uninitialised a2 (2026-11-12)
                    acc = acc + (*(float*)((char*)*(void**)entry + 0x28) * entry[3]);
                }
            }
        }
    }
    float newAcc = acc + this->currLerp;  // src: GUESS (medium)
    this->currLerp = newAcc;
    if (newAcc > kFloat_1_copy10) {
        this->currLerp = newAcc - kFloat_1_copy10;
    } else if (newAcc < 0.0f) {
        this->currLerp = newAcc + kFloat_1_copy10;
    }
    outSentinels[0] = 0xFF7FFFFF;
    outSentinels[4] = 0xFF7FFFFF;
    outSentinels[7] = 0xFF7FFFFF;
    return 1;
}

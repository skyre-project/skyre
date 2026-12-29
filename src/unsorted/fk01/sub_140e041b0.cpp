// name: ComputeKeyframeRampResolution  // src: GUESS (confidence: low) (max per-channel key delta over time sets ramp size; table lookup, 0x40 default)
// sub_140e041b0: computes ramp resolution from keyframe color deltas and maps via DAT_141a3c880
#include "types/GFxGradientParams.h"
#include "types/GFxGradientData.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" unsigned int DAT_141a3c880[];

namespace {
struct Keyframe {
    uint8_t pos;
    uint8_t pad[3];
    uint8_t c0;
    uint8_t c1;
    uint8_t c2;
    uint8_t c3;
};

__forceinline int abs_i32(int x) {
    return x < 0 ? -x : x;
}

__forceinline float max_f32(float a, float b) {
    return a > b ? a : b;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e041b0(const GFxGradientData* gradientSrc /* src: GUESS (medium) */, const GFxGradientParams* paramsIn /* src: GUESS (medium) */) {
    if (paramsIn && (const uint8_t)paramsIn->AdaptiveGradients == 0) {
        unsigned int v = paramsIn->RadialGradientImageSize;
        unsigned int res = v ? v : 0x40u;
        if (res != 0)
            return res;
    }

    unsigned int i = 1;
    unsigned int count = gradientSrc->RecordCount;
    float maxSlope = 0.0f;

    if (count <= 1)
        return 0x40;

    for (; i < count; ++i) {
        const Keyframe* keys = (const Keyframe* const)gradientSrc->pRecords;
        float dt = (float)keys[i].pos - (float)keys[i - 1].pos;
        if (dt > 0.0f) {
            int deltaSecond = abs_i32((int)keys[i - 1].c2 - (int)keys[i].c2);
            int deltaFirst = abs_i32((int)keys[i - 1].c1 - (int)keys[i].c1);
            int deltaZero = abs_i32((int)keys[i - 1].c0 - (int)keys[i].c0);
            int deltaThird = abs_i32((int)keys[i - 1].c3 - (int)keys[i].c3);

            float slopeSecond = (float)deltaSecond / dt;
            maxSlope = max_f32(slopeSecond, maxSlope);
            float slopeFirst = (float)deltaFirst / dt;
            maxSlope = max_f32(slopeFirst, maxSlope);
            float slopeZero = (float)deltaZero / dt;
            maxSlope = max_f32(slopeZero, maxSlope);
            float slopeThird = (float)deltaThird / dt;
            maxSlope = max_f32(slopeThird, maxSlope);
        }
    }

    if (maxSlope == 0.0f)
        return 0x40;

    if (*(const uint8_t*)&gradientSrc->LinearRGB != 0)
        maxSlope *= 1.5f;

    if (gradientSrc->Type == 0x13) {
        float f = fabs(gradientSrc->FocalRatio);
        if (f > 0.5f)
            maxSlope /= (1.01f - f);
    }

    float clamped = 0.0f > maxSlope ? 0.0f : maxSlope;
    float val = sqrtf((clamped + 0.18000001f) * 5.0f);
    unsigned int idx = (unsigned int)(int64_t)val;
    if (idx >= 0x12)
        idx = 0x11;

    return Table_ComputeKeyframeRampResolution[idx];
}

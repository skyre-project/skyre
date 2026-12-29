// name: RefineBC4AlphaEndpoints  // src: GUESS (confidence: medium) (iterative least-squares refinement of min/max endpoints over 16 samples with 6- or 8-step palette ta)
// sub_141035ab0: BC4/BC5 alpha block endpoint least-squares refinement (6-step or 8-step palette)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141a79c30[];
extern "C" float DAT_141a79c48[];
extern "C" float DAT_141a79c60[];
extern "C" float DAT_141a79c80[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141035ab0(float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */, const float* values /* src: GUESS (medium) */, size_t steps /* src: GUESS (medium) */) {
    const float* weightMin = (steps == 6) ? FloatTable_1_6 : FloatTable_1_7;  // src: GUESS (medium) per-step weights, table chosen by palette size
    const float* weightMax = (steps == 6) ? FloatTable_0_3 : FloatTable_0_4;  // src: GUESS (medium) per-step weights, table chosen by palette size

    float minVal = 1.0f;  // src: GUESS (medium) endpoint low
    float maxVal = 0.0f;  // src: GUESS (medium) endpoint high

    if (steps == 8) {
        for (size_t i = 0; i < 16; ++i) {  // src: GUESS (high) loop over 4x4 block
            float v = values[i];  // src: GUESS (medium) sample
            if (v < minVal) minVal = v;
            if (v > maxVal) maxVal = v;
        }
    } else {
        for (size_t i = 0; i < 16; ++i) {  // src: GUESS (high) loop over 4x4 block
            float v = values[i];  // src: GUESS (medium) sample
            if (v < minVal && v > 0.0f) minVal = v;
            if (v > maxVal && v < 1.0f) maxVal = v;
        }
        if (minVal == maxVal) {
            maxVal = 1.0f;
        }
    }

    float stepsMinus1 = (float)(steps - 1);  // src: GUESS (medium) divisor for palette index mapping

    for (size_t iter = 0; iter < 8; ++iter) {  // src: GUESS (high) refinement iteration cap
        float span = maxVal - minVal;  // src: GUESS (medium) current endpoint range
        if (span < (1.0f / 256.0f)) {
            break;
        }

        float invSpan = stepsMinus1 / span;  // src: GUESS (medium) scale from value to palette index
        float palette[8];  // src: GUESS (medium) reconstructed palette

        for (size_t s = 0; s < steps; ++s) {  // src: GUESS (high) palette fill
            palette[s] = weightMin[s] * minVal + weightMax[s] * maxVal;
        }
        if (steps == 6) {
            palette[6] = 0.0f;  // special entries of the 6-step palette
            palette[7] = 1.0f;
        }

        float sumW0D = 0.0f;  // src: GUESS (medium) least-squares accumulator for minVal
        float sumW1D = 0.0f;  // src: GUESS (medium) least-squares accumulator for maxVal
        float sumW00 = 0.0f;  // src: GUESS (medium) normal-equation term weightMin*weightMin
        float sumW11 = 0.0f;  // src: GUESS (medium) normal-equation term weightMax*weightMax

        for (size_t j = 0; j < 16; ++j) {  // src: GUESS (high) per-sample pass
            float v = values[j];  // src: GUESS (medium) sample
            float pos = (v - minVal) * invSpan;  // src: GUESS (medium) fractional palette position
            size_t idx;  // src: GUESS (medium) nearest palette index (or special entry)
            if (pos <= 0.0f) {
                idx = (steps == 6 && v <= minVal * 0.5f) ? steps : 0;
            } else if (pos >= stepsMinus1) {
                if (steps == 6 && v >= (maxVal + 1.0f) * 0.5f) {
                    idx = steps + 1;
                } else {
                    idx = steps - 1;
                }
            } else {
                idx = (int)(pos + 0.5f);
            }

            if (idx < steps) {
                float d = palette[idx] - v;  // src: GUESS (medium) reconstruction error
                float a = weightMin[idx];  // src: GUESS (medium) weight for minVal
                float b = weightMax[idx];  // src: GUESS (medium) weight for maxVal
                sumW00 += a * a;
                sumW0D += a * d;
                sumW1D += b * d;
                sumW11 += b * b;
            }
        }

        if (sumW00 > 0.0f) {
            minVal -= sumW0D / sumW00;
        }
        if (sumW11 > 0.0f) {
            maxVal -= sumW1D / sumW11;
        }

        if (minVal > maxVal) {  // keep endpoints ordered
            float tmp = minVal;  // src: GUESS (high) swap temporary
            minVal = maxVal;
            maxVal = tmp;
        }

        if (sumW0D * sumW0D < (1.0f / 64.0f) && sumW1D * sumW1D < (1.0f / 64.0f)) {
            break;  // endpoint update is negligible
        }
    }

    *outMin = (minVal < 0.0f) ? 0.0f : ((minVal > 1.0f) ? 1.0f : minVal);
    *outMax = (maxVal < 0.0f) ? 0.0f : ((maxVal > 1.0f) ? 1.0f : maxVal);
}

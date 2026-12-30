// name: ComputePitchRollFromAsinAngle  // src: GUESS (confidence: low) (clamps input, takes asin-like angle, writes pitch/roll outputs via atan-style helper, returns branch)
// sub_140eddd40: computes asin-based angle pair (a2/a3/a4) from struct a1; returns 1 on the full-branch path, else 0.
#include "global_names.h"  // global names

namespace {
// Struct_140eddd40_inputs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eddd40_inputs {
    float entryXX;                        // 00  src: GUESS (medium)
    float sample;                        // 04  src: GUESS (low)
    float entryXZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float entryYY;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float entryZX;                        // 18  src: GUESS (medium)
    float entryZY;                        // 1C  src: GUESS (medium)
    float entryZZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140eddd40_inputs) == 0x28, "Struct_140eddd40_inputs layout");
}
extern "C" float asinf_a9900(float);  // 1415a9900
extern "C" float FastATan2Approx(float, float);  // 140ef2d40
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_14181ab90;

extern "C" char sub_140eddd40(Struct_140eddd40_inputs* inputs /* src: GUESS (low) */, float* outPitch /* src: GUESS (low) */, float* outAsin /* src: GUESS (low) */, float* outRoll /* src: GUESS (low) */) {
    float sample = inputs->sample;  // src: GUESS (low)
    float asinAngle, negPitch;  // src: GUESS (low)
    // Input is clamped to the valid asin domain before the asin-like step.
    if (sample <= kFloat_Neg1)
        asinAngle = kFloat_Neg1p570796;
    else {
        if (sample >= kFloat_1_copy10) {
            *(unsigned*)outAsin = 0x3fc90fdb; /* pi/2 bit pattern */
            goto L5;
        }
        asinAngle = asinf_a9900(sample);
    }
    *outAsin = asinAngle;
    if (asinAngle >= kFloat_1p570796) goto L5;
    if (asinAngle > kFloat_Neg1p570796) {
        *outPitch = -FastATan2Approx(inputs->entryZY, inputs->entryYY);
        *outRoll = -FastATan2Approx(inputs->entryXZ, inputs->entryXX);
        return 1;
    }
    {
        float pitch = FastATan2Approx(-inputs->entryZX, inputs->entryZZ);  // src: GUESS (low)
        *outRoll = 0.0f;
        *outPitch = pitch;
        return 0;
    }
L5:
    negPitch = -FastATan2Approx(-inputs->entryZX, inputs->entryZZ);
    *outRoll = 0.0f;
    *outPitch = negPitch;
    return 0;
}

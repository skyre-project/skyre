// BSPCOrbisGamepadDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCOrbisGamepadDevice.h
#include "types/BSPCOrbisGamepadDevice.h"
#include <intrin.h>

// sub_140cfbbf0  name: BSGamepadDevice::ProcessThumbstickValue  // src: FO4_PDB (order: between 140cfbb90 and 140cfc030; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 199, here 194)
// sub_140cfbbf0: vfunc+0x68 out-pair (x,y), normalize magnitude into [a4,a5] ramp, scale and store to a6/a7.
float* BSPCOrbisGamepadDevice::ApplyThumbstickDeadzone(long long thumbX /* src: GUESS (medium) */, long long thumbY /* src: GUESS (medium) */, float rampMin /* src: GUESS (medium) */, float rampMax /* src: GUESS (medium) */, float* outX /* src: GUESS (medium) */, float* outY /* src: GUESS (medium) */) {
    SKD_FN(140cfbbf0);
    float x = 0.0f;  // src: GUESS (medium) normalized thumb X from vfunc
    float y = 0.0f;  // src: GUESS (medium) normalized thumb Y from vfunc
    ((void (*)(void*, long long, long long, float*, float*))(*(BSPCOrbisGamepadDevice_vtbl**)(this))->NormalizeThumbstickValue)(this, thumbX, thumbY, &x, &y);
    float yValue = y;  // src: GUESS (low) copy of Y kept for the scaled stores
    float stickMagnitude = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(yValue * yValue + x * x)));  // src: GUESS (medium) length of the stick vector
    float scale;  // src: GUESS (medium) factor applied to both axes
    if (stickMagnitude <= 0.0f) {
        scale = 0.0f;
    } else {
        // clamp the ramp position to [0,1] before dividing back out
        float ratio = (stickMagnitude - rampMin) / (rampMax - rampMin);  // src: GUESS (medium) position within the ramp
        ratio = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(ratio), _mm_setzero_ps()), _mm_set_ss(1.0f)));
        scale = ratio / stickMagnitude;
    }
    *outX = scale * x;
    *outY = scale * yValue;
    return outY;  // src: GUESS (low)
}

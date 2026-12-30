// hkbDampingModifierUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbDampingModifierUtils.h
// locals: src: GUESS (confidence: low) (named from their use)
#include "types/hkbDampingModifierUtils.h"
#include "types/hkbDampingModifier.h"
#include <xmmintrin.h>

// sub_140b277c0  name: hkbDampingModifierUtils::modifyInternal  // src: LE_MAP (?modifyInternal@hkbDampingModifierUtils@@SAXAAVhkbDampingModifier@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// static
void hkbDampingModifierUtils::modifyInternal(hkbDampingModifier* self /* src: GUESS (low) */) {
    SKD_FN(140b277c0);
    float* floats = (float*)self;  // src: GUESS (medium)
    // Scalar path, enabled by the byte flag at +0x5c.
    if (self->enableScalarDamping) {
        float delta = floats[0x60 / 4] - floats[0x64 / 4];  // src: GUESS (low)
        float velocity = delta + floats[0xb0 / 4];  // src: GUESS (low)
        float springForce = delta * floats[0x50 / 4];  // src: GUESS (low)
        float prevDelta = delta - floats[0xb4 / 4];  // src: GUESS (low)
        floats[0xb4 / 4] = delta;
        floats[0xb0 / 4] = velocity;
        floats[0x64 / 4] = (((velocity * floats[0x54 / 4]) + springForce) + (prevDelta * floats[0x58 / 4])) + floats[0x64 / 4];
    }
    // SIMD path, enabled by the byte flag at +0x5d; same math on 4 lanes.
    if (self->enableVectorDamping) {
        __m128* q = (__m128*)self;  // src: GUESS (medium)
        __m128 laneDelta = _mm_sub_ps(q[7], q[8]);  // src: GUESS (low)
        __m128 lanePos = _mm_add_ps(q[9], laneDelta);
        q[9] = lanePos;
        __m128 laneVel = _mm_sub_ps(laneDelta, q[0xa]);  // src: GUESS (low)
        __m128 lanePull = _mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&floats[0x54 / 4]), _mm_load_ss(&floats[0x54 / 4]), 0), lanePos);
        laneVel = _mm_mul_ps(laneVel, _mm_shuffle_ps(_mm_load_ss(&floats[0x58 / 4]), _mm_load_ss(&floats[0x58 / 4]), 0));
        __m128 w = _mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&floats[0x50 / 4]), _mm_load_ss(&floats[0x50 / 4]), 0), laneDelta);  // src: GUESS (low)
        w = _mm_add_ps(w, q[8]);
        q[8] = w;
        lanePull = _mm_add_ps(lanePull, w);
        lanePull = _mm_add_ps(lanePull, laneVel);
        q[8] = lanePull;
        q[0xa] = laneDelta;
    }
}

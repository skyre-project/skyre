// name: hkRagdollConstraintCinfo::ApplyScale  // src: GUESS (confidence: high) (multiplies both pivots by a scale; called for constraint type 7, the ragdoll constraint)
// Scales two 128-bit float vectors at +0x60 and +0xA0 of a2 by a1 if a2 != null and a1 != 1.0f.
#include <intrin.h>

namespace {
// Struct_1410b9670_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9670_a2 {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
    unsigned char _pad_64[0x3C];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_1410b9670_a2) == 0xA4, "Struct_1410b9670_a2 layout");
}

extern "C" void sub_1410b9670(float value /* src: GUESS (low) */, Struct_1410b9670_a2* motionPair /* src: GUESS (medium) */) {
    if (motionPair && value != 1.0f) {
        __m128 s = _mm_set_ss(value);
        s = _mm_shuffle_ps(s, s, 0);
        _mm_storeu_ps(&motionPair->unk60, _mm_mul_ps(_mm_loadu_ps(&motionPair->unk60), s));
        _mm_storeu_ps(&motionPair->unkA0, _mm_mul_ps(_mm_loadu_ps(&motionPair->unkA0), s));
    }
}

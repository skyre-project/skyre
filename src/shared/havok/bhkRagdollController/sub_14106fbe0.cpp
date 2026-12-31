// name: bhkRagdollController::GetScaledPosition  // src: GUESS (confidence: low) (gated on flag at +0x393, scales by 69.99 into float[3])
// Where the eyes of an actor that looks with its body are, in game units. False if the body does not take part.
#include "bhk_look_ik.h"

using namespace look;

extern "C" bool sub_14106fbe0(Controller* self /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */) {
    if (self->hasBodyJoint) {
        __m128 eyes = hksimd::Vec(hkaPose_accessBoneLocalSpace(self->lookJoints[kBody].pose, 1)->translation);  // src: GUESS (medium)
        hkVector4_setTransformedPos_a7390(&eyes, HeadModelSpace(self), &eyes);
        hkVector4_setTransformedPos_a7390(&eyes, &self->worldFromModel, &eyes);
        const float x = _mm_cvtss_f32(eyes) * 69.991249f;
        const float y = _mm_cvtss_f32(_mm_shuffle_ps(eyes, eyes, 0x55)) * 69.991249f;
        const float z = _mm_cvtss_f32(_mm_shuffle_ps(eyes, eyes, 0xAA)) * 69.991249f;
        outPos[2] = z;
        outPos[0] = x;
        outPos[1] = y;
        return true;
    }
    return false;
}

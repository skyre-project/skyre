// name: hkaQuantizedAnimation::sampleFullPose  // src: LE_MAP (?sampleFullPose@hkaQuantizedAnimation@@QBEXPAVhkQsTransform@@PAM11M_NM@Z, grow rv6 G1)
// The pose at a time: hands the animation's data and the reference pose of its skeleton to the static function.
#include "types/hkaQuantizedAnimation.h"
#include "types/hkaSkeleton.h"

extern "C" void hkaQuantizedAnimation_sampleFullPose_4bb00(const unsigned char* data, clib::hkQsTransformf* bonesOut, float* floatsOut, float* boneWeightsOut, float* floatWeightsOut,
                                                           const clib::hkQsTransformf* referencePose, const float* referenceFloats, float time, bool useSlerp,
                                                           float frameSteppingTolerance);  // sampleFullPose

extern "C" void sub_140c4b070(const hkaQuantizedAnimation* self, clib::hkQsTransformf* bonesOut, float* floatsOut, float* boneWeightsOut,
                              float* floatWeightsOut, float time, bool useSlerp, float frameSteppingTolerance) {
    hkaQuantizedAnimation_sampleFullPose_4bb00(self->data.items, bonesOut, floatsOut, boneWeightsOut, floatWeightsOut, self->skeleton->referencePose.items,
                                               self->skeleton->referenceFloats.items, time, useSlerp, frameSteppingTolerance);
}

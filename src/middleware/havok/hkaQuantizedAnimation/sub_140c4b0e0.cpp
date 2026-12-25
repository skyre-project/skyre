// name: hkaQuantizedAnimation::sampleFullPose  // src: GUESS (confidence: high) (the library declares this overload with scratch memory; it hands everything to the static function)
// The same with memory for the two frames that are blended.
#include "types/hkaQuantizedAnimation.h"
#include "types/hkaSkeleton.h"

extern "C" void hkaQuantizedAnimation_sampleFullPose_4bdb0(const unsigned char* data, clib::hkQsTransformf* bonesOut, float* floatsOut, float* boneWeightsOut, float* floatWeightsOut,
                                                           const clib::hkQsTransformf* referencePose, const float* referenceFloats, clib::hkQsTransformf* bonesScratch0,
                                                           clib::hkQsTransformf* bonesScratch1, float* floatsScratch0, float* floatsScratch1, float time, bool useSlerp,
                                                           float frameSteppingTolerance);  // sampleFullPose

extern "C" void sub_140c4b0e0(const hkaQuantizedAnimation* self, clib::hkQsTransformf* bonesOut, float* floatsOut, float* boneWeightsOut,
                              float* floatWeightsOut, clib::hkQsTransformf* bonesScratch0, clib::hkQsTransformf* bonesScratch1, float* floatsScratch0,
                              float* floatsScratch1, float time, bool useSlerp, float frameSteppingTolerance) {
    hkaQuantizedAnimation_sampleFullPose_4bdb0(self->data.items, bonesOut, floatsOut, boneWeightsOut, floatWeightsOut, self->skeleton->referencePose.items,
                                               self->skeleton->referenceFloats.items, bonesScratch0, bonesScratch1, floatsScratch0, floatsScratch1, time, useSlerp,
                                               frameSteppingTolerance);
}

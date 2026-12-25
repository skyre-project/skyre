// name: ComputeLocalPose  // src: GUESS (confidence: low) (hkaSkeletonMapper; inverts a pose and hands the result to sub_140bee5a0 with the rest of its arguments)
// Calls sub_140bee5a0 with the inverse of every transform of a pose.
#include "havok_qs_transform.h"
#include "havok_stack_memory.h"

extern "C" void sub_140bee5a0(void* a, const clib::hkQsTransformf* inversePose, void* c, int numBones, void* d);

extern "C" void sub_140bee3c0(void* a, const clib::hkQsTransformf* pose, void* c, int numBones, void* d) {
    havok::StackArray<clib::hkQsTransformf> inversePose(numBones);
    for (int i = 0; i < numBones; ++i) havok::Store(inversePose[i], havok::Inverse(havok::Load(pose[i])));
    sub_140bee5a0(a, inversePose.items, c, numBones, d);
}

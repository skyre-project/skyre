// name: hkaSkeletonUtils::transformWorldPoseToLocalPose  // src: HAVOK_SDK (the same arguments and work; high confidence)
// From transforms in the world to transforms relative to the parent bones.
#include "havok_qs_transform.h"

extern "C" void sub_140bf1930(int numTransforms, const short* parentIndices, const clib::hkQsTransformf* worldFromModel, const clib::hkQsTransformf* poseWorld,
                              clib::hkQsTransformf* poseLocalOut) {
    for (int i = 0; i < numTransforms; ++i) {
        const int parent = parentIndices[i];
        const clib::hkQsTransformf& worldFromParent = parent == -1 ? *worldFromModel : poseWorld[parent];
        havok::Store(poseLocalOut[i], havok::Multiply(havok::Inverse(havok::Load(worldFromParent)), havok::Load(poseWorld[i])));
    }
}

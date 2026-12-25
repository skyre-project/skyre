// name: hkaSkeletonUtils::transformLocalPoseToWorldPose  // src: HAVOK_SDK (the same arguments and work; high confidence)
// From transforms relative to the parent bones to transforms in the world. Parents come before their children.
#include "havok_qs_transform.h"

extern "C" void sub_140bf17b0(int numTransforms, const short* parentIndices, const clib::hkQsTransformf* worldFromModel, const clib::hkQsTransformf* poseLocal,
                              clib::hkQsTransformf* poseWorldOut) {
    for (int i = 0; i < numTransforms; ++i) {
        const int parent = parentIndices[i];
        const clib::hkQsTransformf& worldFromParent = parent == -1 ? *worldFromModel : poseWorldOut[parent];
        havok::Store(poseWorldOut[i], havok::Multiply(havok::Load(worldFromParent), havok::Load(poseLocal[i])));
    }
}

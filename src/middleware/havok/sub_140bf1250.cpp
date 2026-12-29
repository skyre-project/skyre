#include "global_names.h"
// name: hkaSkeletonUtils::transformLocalPoseToModelPose  // src: GUESS (confidence: high) (bone count, parent indices, local pose in, model pose out; FO4 has it and its inverse with this size in the class)
// sub_140bf1250: forwards (a1, a2, &DAT_14325a8b0, a3, a4) to sub_140bf17b0.
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToWorldPose(int numTransforms, long long parentIndices, void* worldFromModel, __int64 poseLocal, __int64 poseWorldOut);  // 140bf17b0
extern "C" char DAT_14325a8b0[];

extern "C" __int64 sub_140bf1250(int numTransforms /* src: GUESS (medium) */, long long parentIndices /* src: GUESS (medium) */, __int64 poseLocal /* src: GUESS (medium) */, __int64 poseWorldOut /* src: GUESS (medium) */) {
    return hkaSkeletonUtils_transformLocalPoseToWorldPose(numTransforms, parentIndices, hkQsTransformIdentity, poseLocal, poseWorldOut);
}

#include "global_names.h"
// name: hkaSkeletonUtils::transformLocalPoseToModelPose  // src: GUESS (confidence: high) (bone count, parent indices, local pose in, model pose out; FO4 has it and its inverse with this size in the class)
// sub_140bf1250: forwards (a1, a2, &DAT_14325a8b0, a3, a4) to sub_140bf17b0.
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToWorldPose(int a1, long long a2, void* a3, __int64 a4, __int64 a5);  // 140bf17b0
extern "C" char DAT_14325a8b0[];

extern "C" __int64 sub_140bf1250(int a1, long long a2, __int64 a3, __int64 a4) {
    return hkaSkeletonUtils_transformLocalPoseToWorldPose(a1, a2, hkQsTransformIdentity, a3, a4);
}

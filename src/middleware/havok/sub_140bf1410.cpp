#include "global_names.h"
// name: hkaSkeletonUtils::transformModelPoseToLocalPose  // src: FO4_PDB (the only FO4 function of this size between the same neighbours)
// sub_140bf1410: forwards (a1, a2, &DAT_14325a8b0, a3, a4) to sub_140bf1930
extern "C" long long hkaSkeletonUtils_transformWorldPoseToLocalPose(int a1, long long a2, void* p, long long a3, long long a4);  // 140bf1930
extern "C" char DAT_14325a8b0[];

extern "C" long long sub_140bf1410(int a1, long long a2, long long a3, long long a4) {
    return hkaSkeletonUtils_transformWorldPoseToLocalPose(a1, a2, hkQsTransformIdentity, a3, a4);
}

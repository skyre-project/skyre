#include "global_names.h"
// name: hkaSkeletonUtils::transformModelPoseToLocalPose  // src: FO4_PDB (the only FO4 function of this size between the same neighbours)
// sub_140bf1410: forwards (a1, a2, &DAT_14325a8b0, a3, a4) to sub_140bf1930
extern "C" long long hkaSkeletonUtils_transformWorldPoseToLocalPose(int numTransforms, long long parentIndices, void* p, long long poseWorld, long long poseLocalOut);  // 140bf1930
extern "C" char DAT_14325a8b0[];

extern "C" long long sub_140bf1410(int numTransforms /* src: GUESS (medium) */, long long parentIndices /* src: GUESS (medium) */, long long poseWorld /* src: GUESS (medium) */, long long poseLocalOut /* src: GUESS (medium) */) {
    return hkaSkeletonUtils_transformWorldPoseToLocalPose(numTransforms, parentIndices, hkQsTransformIdentity, poseWorld, poseLocalOut);
}

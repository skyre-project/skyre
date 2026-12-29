// hkaSkeletonUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/hkaSkeletonUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkaSkeleton;  // classhdr: method type
struct Struct_140bf2450;  // classhdr: method type
struct hkaSkeletonUtils {
    static SKD_METHOD void enforceSkeletonConstraintsModelSpace(hkaSkeleton* skeleton /* name src: FO4_PDB */, void* poseModelInOut__p); // sub_140bf21d0
    static SKD_METHOD __int64 enforcePoseConstraintsModelSpace(hkaSkeleton* skeleton /* name src: FO4_PDB */, void* constraintsLocal__p, char* poseModelInOut /* name src: FO4_PDB */); // sub_140bf2340
    static SKD_METHOD int findBoneWithName(Struct_140bf2450* self /* src: GUESS (medium) */, void* item__p, int (*predicate)(void*, void*) /* src: GUESS (medium) */); // sub_140bf2450
    static SKD_METHOD void getDescendants(hkaSkeleton* skel, int16_t startBone, void* outBones__p, bool includeStart); // sub_140bf27d0
    static SKD_METHOD void getModelSpaceScale(const hkaSkeleton* skeleton /* src: GUESS (high) */, void* a2__p, int boneIndex /* src: GUESS (high) */, void* a4__p); // sub_140bf2d40
};

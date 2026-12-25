// hkaSkeletonMapperUtils__ExtractedMotionParams -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkaSkeletonMapperUtils__ExtractedMotionParams/hkaSkeletonMapperUtils__ExtractedMotionParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkaSkeletonMapperUtils__ExtractedMotionParams {
    SKD_METHOD void computeExtractedMotionTransforms(int mappingType, void* poseA__p, int numBonesA, void* poseB__p, int numBonesB, void* aToB__p, void* bToA__p); // sub_1410caaa0
    static SKD_METHOD void getPoseMinMax(void* a1__p, int count /* src: GUESS (low) */, void* a3__p, void* maxOut__p); // sub_1410caca0
};

// havok_skeleton_mapper.h -- what is wanted of the mapping between two skeletons (hkaSkeletonMapperUtils::createMapping), so that a pose of
// one can be put on the other: a ragdoll and the skeleton of an animation, or two characters.
// Names src: HAVOK_SDK (hkaSkeletonMapperUtils: Params, UserChain, UserMapping, ExtractedMotionParams)
#pragma once
#include "havok_array_copy.h"
#include "havok_qs_transform.h"
#include "types/hkaSkeleton.h"
#include "types/hkaSkeletonMapperData.h"
#include "types/hkaSkeletonMapperData__ChainMapping.h"
#include "types/hkaSkeletonMapperData__SimpleMapping.h"

namespace havok {
namespace mapper {

using Skeleton = hkaSkeleton;
using Data = hkaSkeletonMapperData;
using SimpleMapping = hkaSkeletonMapperData__SimpleMapping;
using ChainMapping = hkaSkeletonMapperData__ChainMapping;
using Transform = clib::hkQsTransformf;
using CompareNames = int (*)(const char* a, const char* b);  // 0: alike

enum MappingType { kRagdollMapping = 0, kRetargetingMapping = 1 };

struct UserChain {
    const char* start;  // 00
    const char* end;    // 08
};
struct UserMapping {
    const char* boneIn;   // 00
    const char* boneOut;  // 08
};
struct MotionParams {
    int mode;             // 00
    int boneA;            // 04
    int boneB;            // 08
    float factorA;        // 0C
    float factorB;        // 10
};
enum MotionMode { kUseBoundingBox = 0, kUseBoneLengths = 1, kUseFactors = 2 };
struct Params {
    const Skeleton* skeletonA;                      // 00
    const Skeleton* skeletonB;                      // 08
    CompareNames compareNames;                      // 10
    float positionMatchTolerance;                   // 18
    float rotationMatchTolerance;                   // 1C
    clib::hkArrayOf<UserChain> userChains;          // 20
    clib::hkArrayOf<UserMapping> userMappingsAtoB;  // 30
    clib::hkArrayOf<UserMapping> userMappingsBtoA;  // 40
    bool autodetectSimple;                          // 50
    bool autodetectChains;                          // 51
    int mappingType;                                // 54
    MotionParams motionParams;                      // 58
};
static_assert(offsetof(Params, userChains) == 0x20 && offsetof(Params, mappingType) == 0x54 && offsetof(Params, motionParams) == 0x58, "Params layout");

constexpr float kLeastLength = 1.0e-5f;

__forceinline void SetIdentity(Transform& transform) {
    Store(transform, { _mm_setzero_ps(), _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f), _mm_set1_ps(1.0f) });
}

}  // namespace mapper
}  // namespace havok

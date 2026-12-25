// havok_pose_matching.h -- choosing the animation that fits the pose a ragdoll came to rest in (getting up).
// Names src: HAVOK_SDK (hkaPoseMatchingUtility)
#pragma once
#include "havok_object.h"
#include "havok_simd.h"

struct hkaAnimationBinding;

namespace havok {

struct CandidatePose {                   // hkaPoseMatchingUtility::CandidatePoseInfo
    __m128 reference;                    // 00  the orientation of the body
    const hkaAnimationBinding* binding;  // 10
    float time;                          // 18
    unsigned int pad1C;                  // 1C
};
static_assert(sizeof(CandidatePose) == 0x20, "CandidatePose layout");

struct PoseMatchingUtility {                         // hkaPoseMatchingUtility
    clib::hkArrayOf<CandidatePose> candidatePoses;   // 00
    __m128 rotationAxis;                             // 10  turning around it does not matter (usually up)
    short rootBoneIndex;                             // 20
    short otherBoneIndex;                            // 22
    short anotherBoneIndex;                          // 24
};
static_assert(offsetof(PoseMatchingUtility, rotationAxis) == 0x10, "PoseMatchingUtility layout");

}  // namespace havok

extern "C" void hkaSkeletonMapper_GetTriangleFrame(const havok::PoseMatchingUtility* self, const clib::hkQsTransformf* poseModelSpace, __m128* orientation);  // 140bf57d0: computeOrientation
extern "C" void RemoveTurnAroundAxis(const __m128* axis, __m128* orientation);  // 140bf5a40: takes the turn around the axis out of a rotation

namespace havok {

__forceinline __m128 OrientationWithoutTurn(const PoseMatchingUtility* self, const clib::hkQsTransformf* poseModelSpace) {
    __m128 orientation;
    hkaSkeletonMapper_GetTriangleFrame(self, poseModelSpace, &orientation);
    RemoveTurnAroundAxis(&self->rotationAxis, &orientation);
    return orientation;
}

}  // namespace havok

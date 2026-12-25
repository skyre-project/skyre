// name: hkaPoseMatchingUtility::addCandidatePose  // src: GUESS (confidence: high) (the library declares it; orientation, binding and time go into the array of candidates)
// Adds the pose that an animation has at a time to the candidates. Returns its index.
#include "havok_pose_matching.h"

extern "C" int sub_140bf5550(havok::PoseMatchingUtility* self, const clib::hkQsTransformf* poseModelSpace, const hkaAnimationBinding* binding,
                             float time) {
    havok::CandidatePose candidate;
    candidate.binding = binding;
    candidate.time = time;
    candidate.reference = havok::OrientationWithoutTurn(self, poseModelSpace);
    havok::PushBack(self->candidatePoses, candidate);
    return self->candidatePoses.size - 1;
}

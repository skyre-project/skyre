// name: hkbGeneratorOutputUtils_calcBoneModelSpace  // src: GUESS (confidence: medium) (hkbDetectCloseToGroundModifier::modify sub_140b07b40 and sub_140b17c60 call it for one bone of the pose a generator put out)
// sub_140ad8a40: the model-space transform of one bone from the pose track of a generator output. The pose track is
// followed by a bit field of the bones it holds; a bone it does not hold takes the skeleton's reference pose. When
// the bit after the last bone is set the whole pose is there and hkaSkeletonUtils does the work; else the bone's local
// transform is put through each of its parents.
#include "havok_generator_output.h"
#include "types/_hk.h"
#include "types/hkaSkeleton.h"
#include "havok_simd.h"

using namespace hksimd;

namespace {


bool IsSet(const unsigned int* bits, long long index) {
    return (bits[index >> 5] >> (index & 0x1F)) & 1;
}
}

extern "C" void hkaSkeletonUtils_transformLocalBoneToModelBone(int bone, const short* parents, const clib::hkQsTransformf* pose,
                                                               clib::hkQsTransformf* modelFromBone);  // hkaSkeletonUtils::transformLocalBoneToModelBone

extern "C" void sub_140ad8a40(int bone /* src: GUESS (high) */, havok::GeneratorOutput* output /* src: GUESS (high) */,
                              const hkaSkeleton* skeleton /* src: GUESS (high) */, clib::hkQsTransformf* modelFromBone /* src: GUESS (high) */) {
    havok::Tracks* tracks = output->tracks;
    const int numPoses = tracks->NumPoseTransforms();
    const clib::hkQsTransformf* pose = (const clib::hkQsTransformf*)tracks->Data<char>(havok::kPoseTrack);
    // retail wraps these words in an hkBitField that does not own them (its release is never taken)
    const unsigned int* present = (const unsigned int*)&pose[numPoses];
    if (IsSet(present, numPoses)) {
        hkaSkeletonUtils_transformLocalBoneToModelBone(bone, (short *const)skeleton->parentIndices.data, pose, modelFromBone);
        return;
    }

    const long long index = bone;
    const clib::hkQsTransformf* local = IsSet(present, index) ? &pose[index] : &((clib::hkQsTransformf *const)skeleton->referencePose.data)[index];
    *modelFromBone = *local;
    const short* parents = (const short *)skeleton->parentIndices.data;
    for (int parent = parents[index]; parent >= 0; parent = parents[parent]) {
        const clib::hkQsTransformf* parentLocal = IsSet(present, parent) ? &pose[parent] : &((clib::hkQsTransformf *const)skeleton->referencePose.data)[parent];
        // parent * transform (hkQsTransform::setMul)
        (*(__m128*)&modelFromBone->translation) = _mm_add_ps(RotateBy((*(__m128*)&parentLocal->rotation), (*(__m128*)&modelFromBone->translation)), (*(__m128*)&parentLocal->translation));
        (*(__m128*)&modelFromBone->rotation) = MultiplyQuaternions((*(__m128*)&parentLocal->rotation), (*(__m128*)&modelFromBone->rotation));
        (*(__m128*)&modelFromBone->scale) = _mm_mul_ps((*(__m128*)&modelFromBone->scale), (*(__m128*)&parentLocal->scale));
    }
}

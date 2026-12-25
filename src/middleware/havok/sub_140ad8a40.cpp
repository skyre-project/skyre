// name: hkbGeneratorOutputUtils_calcBoneModelSpace  // src: GUESS (confidence: medium) (hkbDetectCloseToGroundModifier::modify sub_140b07b40 and sub_140b17c60 call it for one bone of the pose a generator put out)
// sub_140ad8a40: the model-space transform of one bone from the pose track of a generator output. The pose track is
// followed by a bit field of the bones it holds; a bone it does not hold takes the skeleton's reference pose. When
// the bit after the last bone is set the whole pose is there and hkaSkeletonUtils does the work; else the bone's local
// transform is put through each of its parents.
#include "havok_generator_output.h"
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Struct_140ad8a40_qsTransform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140ad8a40_qsTransform) == 0x30, "Struct_140ad8a40_qsTransform layout");

struct Struct_140ad8a40_skeleton {  // hkaSkeleton
    unsigned char _pad_0[0x18];
    const short* parentIndices;  // 18
    unsigned char _pad_20[0x18];
    const Struct_140ad8a40_qsTransform* referencePose;  // 38
};
static_assert(sizeof(Struct_140ad8a40_skeleton) == 0x40, "Struct_140ad8a40_skeleton layout");

bool IsSet(const unsigned int* bits, long long index) {
    return (bits[index >> 5] >> (index & 0x1F)) & 1;
}
}

extern "C" void hkaSkeletonUtils_transformLocalBoneToModelBone(int bone, const short* parents, const Struct_140ad8a40_qsTransform* pose,
                                                               Struct_140ad8a40_qsTransform* modelFromBone);  // hkaSkeletonUtils::transformLocalBoneToModelBone

extern "C" void sub_140ad8a40(int bone /* src: GUESS (high) */, havok::GeneratorOutput* output /* src: GUESS (high) */,
                              const Struct_140ad8a40_skeleton* skeleton /* src: GUESS (high) */, Struct_140ad8a40_qsTransform* modelFromBone /* src: GUESS (high) */) {
    havok::Tracks* tracks = output->tracks;
    const int numPoses = tracks->NumPoseTransforms();
    const Struct_140ad8a40_qsTransform* pose = (const Struct_140ad8a40_qsTransform*)tracks->Data<char>(havok::kPoseTrack);
    // retail wraps these words in an hkBitField that does not own them (its release is never taken)
    const unsigned int* present = (const unsigned int*)&pose[numPoses];
    if (IsSet(present, numPoses)) {
        hkaSkeletonUtils_transformLocalBoneToModelBone(bone, skeleton->parentIndices, pose, modelFromBone);
        return;
    }

    const long long index = bone;
    const Struct_140ad8a40_qsTransform* local = IsSet(present, index) ? &pose[index] : &skeleton->referencePose[index];
    *modelFromBone = *local;
    const short* parents = skeleton->parentIndices;
    for (int parent = parents[index]; parent >= 0; parent = parents[parent]) {
        const Struct_140ad8a40_qsTransform* parentLocal = IsSet(present, parent) ? &pose[parent] : &skeleton->referencePose[parent];
        // parent * transform (hkQsTransform::setMul)
        modelFromBone->translation = _mm_add_ps(RotateBy(parentLocal->rotation, modelFromBone->translation), parentLocal->translation);
        modelFromBone->rotation = MultiplyQuaternions(parentLocal->rotation, modelFromBone->rotation);
        modelFromBone->scale = _mm_mul_ps(modelFromBone->scale, parentLocal->scale);
    }
}

// name: hkaSkeletonUtils::transformLocalBoneToModelBone  // src: FO4_PDB (matching code, hash match 1.000)
// sub_140bf1280: a bone's transform in model space from a local-space pose: the bone's local transform carried up
// through each parent in turn (rotate and move by the parent, rotations multiplied, scales multiplied).
#include "havok_simd.h"

using namespace hksimd;

extern "C" void sub_140bf1280(int boneIndex /* src: GUESS (high) */, const short* parentIndices /* src: GUESS (high) */,
                              const clib::hkQsTransformf* poseLocal /* src: GUESS (high) */, clib::hkQsTransformf* boneModelOut /* src: GUESS (high) */) {
    *boneModelOut = poseLocal[boneIndex];
    __m128 translation = Vec(boneModelOut->translation);
    __m128 scale = Vec(boneModelOut->scale);
    for (int parent = parentIndices[boneIndex]; parent >= 0; parent = parentIndices[parent]) {
        const clib::hkQsTransformf& parentLocal = poseLocal[parent];
        translation = _mm_add_ps(RotateBy(Vec(parentLocal.rotation), translation), Vec(parentLocal.translation));
        Vec(boneModelOut->translation) = translation;
        Vec(boneModelOut->rotation) = MultiplyQuaternions(Vec(parentLocal.rotation), Vec(boneModelOut->rotation));
        scale = _mm_mul_ps(scale, Vec(parentLocal.scale));
        Vec(boneModelOut->scale) = scale;
    }
}

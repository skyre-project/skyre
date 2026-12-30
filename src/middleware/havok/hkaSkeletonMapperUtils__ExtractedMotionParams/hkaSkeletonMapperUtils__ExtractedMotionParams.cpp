// hkaSkeletonMapperUtils__ExtractedMotionParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSkeletonMapperUtils__ExtractedMotionParams.h
#include "types/hkaSkeletonMapperUtils__ExtractedMotionParams.h"
#include "havok_skeleton_mapper.h"
#include <intrin.h>
#include "global_names.h"  // global names
using namespace havok::mapper;
extern "C" void hkaSkeletonMapperUtils_ExtractedMotionParams_getPoseMinMax(const Transform* pose, int numBones, __m128* min, __m128* max);
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;

// sub_1410caaa0  name: hkaSkeletonMapperUtils::ExtractedMotionParams::computeExtractedMotionTransforms  // src: HAVOK_SDK (declared in hkaSkeletonMapperUtils.h with these parameters)
// How far a character has to go when it uses the animation of another one: as many times as far as it is larger.
void hkaSkeletonMapperUtils__ExtractedMotionParams::computeExtractedMotionTransforms(int mappingType, void* poseA__p, int numBonesA, void* poseB__p, int numBonesB, void* aToB__p, void* bToA__p) {
    SKD_FN(1410caaa0);
    const MotionParams* self = (const MotionParams*)this;
    const Transform* poseA = (const Transform*)poseA__p;
    const Transform* poseB = (const Transform*)poseB__p;
    Transform* aToB = (Transform*)aToB__p;
    Transform* bToA = (Transform*)bToA__p;
    using namespace hksimd;
    SetIdentity(*aToB);
    SetIdentity(*bToA);
    float sizeA, sizeB;
    if (self->mode == kUseBoundingBox) {
        __m128 minA, maxA, minB, maxB;
        hkaSkeletonMapperUtils_ExtractedMotionParams_getPoseMinMax(poseA, numBonesA, &minA, &maxA);
        hkaSkeletonMapperUtils_ExtractedMotionParams_getPoseMinMax(poseB, numBonesB, &minB, &maxB);
        const __m128 diagonalA = _mm_sub_ps(maxA, minA), diagonalB = _mm_sub_ps(maxB, minB);
        sizeA = Sqrt(Dot3(diagonalA, diagonalA));
        sizeB = Sqrt(Dot3(diagonalB, diagonalB));
    } else if (self->mode == kUseBoneLengths) {
        const __m128 boneA = Vec(poseA[self->boneA].translation), boneB = Vec(poseB[self->boneB].translation);
        sizeA = Sqrt(Dot3(boneA, boneA));
        sizeB = Sqrt(Dot3(boneB, boneB));
    } else {
        Vec(aToB->scale) = _mm_set1_ps(self->factorB / self->factorA);
        Vec(bToA->scale) = _mm_set1_ps(self->factorA / self->factorB);
        return;
    }
    Vec(aToB->scale) = _mm_set1_ps(sizeB / sizeA * self->factorB / self->factorA);
    Vec(bToA->scale) = _mm_set1_ps(sizeA / sizeB * self->factorA / self->factorB);
}

// sub_1410caca0  name: hkaSkeletonMapperUtils::ExtractedMotionParams::getPoseMinMax  // src: FO4_PDB (order: between 1410caaa0 and 1410cacf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 66)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410caca0: computes SIMD min/max bounds over a 0x30-strided array
// static
void hkaSkeletonMapperUtils__ExtractedMotionParams::getPoseMinMax(void* a1__p, int count /* src: GUESS (low) */, void* a3__p, void* maxOut__p) {
    SKD_FN(1410caca0);
    const __m128* poses = (const __m128*)a1__p;
    __m128* minOut = (__m128*)a3__p;
    __m128* maxOut /* src: GUESS (medium) */ = (__m128*)maxOut__p;
    *minOut = kVec4_3p40282e38;
    *maxOut = kVec4_Neg3p40282e38;
    for (int i = 0; i < count; ++i) {
        *minOut = _mm_min_ps(*minOut, *poses);
        *maxOut = _mm_max_ps(*maxOut, *poses);
        poses += 3;
    }
}

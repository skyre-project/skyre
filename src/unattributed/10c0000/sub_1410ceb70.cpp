// name: hkaSkeletonMapperUtils::computeChainMappingTransforms  // src: GUESS (confidence: medium) (createMapping calls it for each pair of chains when it retargets)
// Fills the mapping of a chain of bones for the use of animations: how the first bones differ, how the directions from the first bone to the last
// differ, one over the length of the chain and how the last bones are turned against each other.
#include "havok_skeleton_mapper.h"

using namespace havok::mapper;

extern "C" long long hkaSkeletonMapperUtils_computeMappingTransform(int type, const Transform* poseA, short boneA, const Transform* poseB, short boneB, Transform* result, float positionTolerance,
                                                                    float rotationTolerance);  // computeMappingTransform
// Goes from the last bone up to the first; adds up the lengths and the translations.
extern "C" void hkaSkeletonUtils_GetChainOffset(const Skeleton* skeleton, const Transform* pose, short start, short end, float* length, __m128* offset);  // 1410cee40
extern "C" void hkQuaternionf_setShortestRotation(__m128* result, const __m128* from, const __m128* to);  // 1403fa250: hkQuaternion::setShortestRotation

namespace {
__forceinline __m128 Normalized3(__m128 v) {
    return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))));
}
// The inverse of a, then b.
__forceinline __m128 Difference(__m128 a, __m128 b) {
    using namespace hksimd;
    const __m128 turned = _mm_sub_ps(_mm_add_ps(Cross(b, a), _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    const __m128 products = _mm_mul_ps(b, a);
    return WithW(turned, _mm_set1_ps((Y(products) + W(products)) + (X(products) + Z(products))));
}
}

extern "C" void sub_1410ceb70(int type, const Skeleton* skeletonA, const Transform* poseA, short startA, short endA, const Skeleton* skeletonB,
                              const Transform* poseB, short startB, short endB, ChainMapping* mapping) {
    mapping->startBoneA = startA;
    mapping->endBoneA = endA;
    mapping->startBoneB = startB;
    mapping->endBoneB = endB;
    hkaSkeletonMapperUtils_computeMappingTransform(type, poseA, startA, poseB, startB, &mapping->startAFromBTransform, kLeastLength, 1.0f);

    float lengthA, lengthB;
    __m128 directionA, directionB;
    hkaSkeletonUtils_GetChainOffset(skeletonA, poseA, startA, endA, &lengthA, &directionA);
    hkaSkeletonUtils_GetChainOffset(skeletonB, poseB, startB, endB, &lengthB, &directionB);
    directionA = Normalized3(directionA);
    directionB = Normalized3(directionB);
    __m128 turn;
    hkQuaternionf_setShortestRotation(&turn, &directionB, &directionA);
    Transform& result = mapping->endAFromBTransform;
    hksimd::Vec(result.translation) = turn;  // retail keeps the rotation where others have the translation
    hksimd::Vec(result.scale) = _mm_set1_ps(1.0f / lengthA);
    hksimd::Vec(result.rotation) = Difference(hksimd::Vec(poseA[endA].rotation), hksimd::Vec(poseB[endB].rotation));
}

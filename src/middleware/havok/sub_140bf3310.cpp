// name: hkaSkeletonUtils::calcAabb  // src: HAVOK_SDK (the same arguments and work; high confidence)
// The smallest box around the places of all bones in the world.
#include "havok_array_copy.h"
#include "havok_simd.h"
#include "types/hkAabb.h"

extern "C" void hkaSkeletonUtils_transformLocalPoseToWorldPose(int numTransforms, const short* parentIndices, const clib::hkQsTransformf* worldFromModel, const clib::hkQsTransformf* poseLocal,
                                                               clib::hkQsTransformf* poseWorldOut);  // transformLocalPoseToWorldPose

extern "C" void sub_140bf3310(unsigned int numBones, const clib::hkQsTransformf* poseLocal, const short* parentIndices, const clib::hkQsTransformf* worldFromModel,
                              hkAabb* aabbOut) {
    using namespace hksimd;
    const __m128 highest = _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFEE));  // HK_REAL_MAX, nearly FLT_MAX
    __m128& min = Vec(aabbOut->min);
    __m128& max = Vec(aabbOut->max);
    min = highest;
    max = Negate(highest);

    clib::hkArrayOf<clib::hkQsTransformf> poseWorld;
    havok::InitArray(poseWorld);
    if (numBones) {
        int bytes = (int)numBones * (int)sizeof(clib::hkQsTransformf);
        poseWorld.data = havok::ContainerHeap()->bufAlloc(&bytes);
        poseWorld.capacityAndFlags = bytes / (int)sizeof(clib::hkQsTransformf);
    }
    hkaSkeletonUtils_transformLocalPoseToWorldPose(numBones, parentIndices, worldFromModel, poseLocal, poseWorld.items);

    for (unsigned int i = 0; i < numBones; ++i) {
        const __m128 place = Vec(poseWorld.items[i].translation);
        min = _mm_min_ps(min, place);
        max = _mm_max_ps(max, place);
    }
    havok::FreeArray<(int)sizeof(clib::hkQsTransformf)>(poseWorld);
}

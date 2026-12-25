// name: hkBvTreeAgent3::calcAabbAndQueryTree  // src: HAVOK_SDK (the library declares it with these parameters)
// Collects the child shapes of B near A, for the whole step if B is treated continuously. Returns how many there are, or -1 if A is
// still inside the box of the last time. The list is sorted and ends with kNoShapeKey.
#include "havok_shapes.h"
#include "havok_simd.h"
#include "types/hkMotionState.h"
#include "types/hkpBvTreeShape.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpProcessCollisionInput.h"

using namespace hksimd;

namespace {
struct Box {
    __m128 min;
    __m128 max;
};
constexpr unsigned char kKeyLess = 0;  // stands for hkAlgorithm::less<unsigned int>, which has no content

__forceinline const hkMotionState& MotionOf(const hkpCdBody* body) { return *(const hkMotionState*)body->motion; }

__forceinline Box AabbOf(const hkpCdBody* body, const clib::hkTransformf& localToWorld, float tolerance) {
    Box box;
    havok::Calls(body->shape).getAabbImpl(localToWorld, tolerance, (hkAabb&)box);
    return box;
}
__forceinline bool Contains(const Box& outer, const Box& inner) {
    return (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(inner.max, outer.max), _mm_cmple_ps(outer.min, inner.min))) & 7) == 7;
}
}  // namespace

extern "C" void hkAlgorithm_quickSortRecursive_354b0(unsigned int* keys, int first, int last, unsigned char less);  // 140c354b0: hkAlgorithm::quickSortRecursive

// The box in the space of B that A stays in during the step. `movement`: how A moves there; B's turning is added to it.
static __forceinline Box SweptBox(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const clib::hkTransformf& bFromA, const hkpProcessCollisionInput& input,
                                  __m128* movement, __m128* size) {
    const hkMotionState& motionA = MotionOf(bodyA);
    const hkMotionState& motionB = MotionOf(bodyB);
    const float halfTolerance = input.tolerance * 0.5f;
    const float angleB = motionB.deltaAngle.w;
    const float extraB = (angleB * angleB) * motionB.objectRadius;
    const Box box = AabbOf(bodyA, bFromA, ((angleB + motionA.deltaAngle.w) * motionA.objectRadius + extraB) + halfTolerance);

    const __m128 centre = RotateInverse(motionB.transform.rotation, _mm_sub_ps(Vec(motionA.sweptTransform.centerOfMass1), Vec(motionB.transform.translation)));
    const __m128 radius = _mm_set1_ps((halfTolerance + motionA.objectRadius) + extraB);
    const __m128 min = _mm_max_ps(box.min, _mm_sub_ps(centre, radius));
    const __m128 max = _mm_min_ps(box.max, _mm_add_ps(centre, radius));
    *size = _mm_sub_ps(max, min);
    if (angleB > 0.0f) {
        const __m128 arm = _mm_sub_ps(centre, Vec(motionB.sweptTransform.centerOfMassLocal));
        const float partOfStep = motionB.sweptTransform.centerOfMass1.w * input.stepInfo.deltaTime;
        *movement = _mm_add_ps(*movement, Scale(Cross(arm, Vec(motionB.deltaAngle)), partOfStep));
    }
    return {_mm_add_ps(min, _mm_min_ps(_mm_setzero_ps(), *movement)), _mm_add_ps(max, _mm_max_ps(_mm_setzero_ps(), *movement))};
}

// Larger than needed, the more so on the side where A is going to: it stays valid for some steps.
static __forceinline Box BoxForLater(const Box& box, __m128 size, __m128 movement, float tolerance) {
    const __m128 margin = _mm_mul_ps(_mm_set1_ps(0.4f), size);
    const __m128 halfTolerance = _mm_set1_ps(tolerance * 0.5f);
    const __m128 minusTwo = _mm_set1_ps(-2.0f);
    const __m128 forwards = _mm_mul_ps(_mm_max_ps(_mm_setzero_ps(), movement), minusTwo);
    const __m128 backwards = _mm_mul_ps(_mm_min_ps(_mm_setzero_ps(), movement), minusTwo);
    return {_mm_add_ps(_mm_sub_ps(box.min, halfTolerance), _mm_max_ps(forwards, Negate(margin))),
            _mm_add_ps(_mm_add_ps(box.max, halfTolerance), _mm_min_ps(backwards, margin))};
}

extern "C" int sub_140c350e0(hkpCdBody* bodyA, hkpCdBody* bodyB, const clib::hkTransformf* bFromA, const clib::hkVector4f* linearTimInfo, hkpProcessCollisionInput* input,
                             Box* cachedBox, unsigned int* keys, int maxKeys) {
    constexpr int kStillValid = -1;
    __m128 movement = RotateInverse(MotionOf(bodyB).transform.rotation, Vec(*linearTimInfo));
    __m128 size;
    Box box;
    if (input->collisionQualityInfo->useContinuousPhysics) {
        box = SweptBox(bodyA, bodyB, *bFromA, *input, &movement, &size);
    } else {
        box = AabbOf(bodyA, *bFromA, input->tolerance * 0.5f);
        size = _mm_sub_ps(box.max, box.min);
    }
    if (cachedBox) {
        if (Contains(*cachedBox, box)) return kStillValid;
        box = BoxForLater(box, size, movement, input->tolerance);
        *cachedBox = box;
    }

    auto* tree = static_cast<hkpBvTreeShape*>(bodyB->shape);
    int numKeys = tree->queryAabbImpl(&box, keys, maxKeys);
    if (numKeys >= maxKeys) {  // too many: the filter may choose
        hkpShapeCollectionFilter& filter = *input->filter;
        numKeys = filter.numShapeKeyHitsLimitBreached(input, bodyA, bodyB, bodyB->shape, &box, keys, maxKeys);
        if (numKeys >= maxKeys - 1) numKeys = maxKeys - 1;
    }
    if (numKeys > 1) hkAlgorithm_quickSortRecursive_354b0(keys, 0, numKeys - 1, kKeyLess);
    keys[numKeys] = havok::kNoShapeKey;
    return numKeys;
}

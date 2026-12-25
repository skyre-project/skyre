// name: hkaMirroredSkeleton::setAllBoneInvariantsFromSymmetricPose  // src: HAVOK_SDK (declared by the 2010.2 header: (const hkQuaternion& worldAxis, hkReal tolerance, const hkQsTransform* poseModelSpace); it is the one that fills boneInvariants through setBoneInvariant)
// Works out, from a pose in which the skeleton is symmetric, the rotation that mirrors each bone to its partner. Entry -1
// is the mirror axis itself.
#include "havok_simd.h"
#include "types/hkaMirroredSkeleton.h"

using namespace hksimd;

extern "C" int hkaMirroredSkeleton_GetNumBones(hkaMirroredSkeleton* self);  // 140bfd1b0: the number of bones
extern "C" void hkaMirroredSkeleton_setBoneInvariant(hkaMirroredSkeleton* self, int bone, const __m128* invariant);  // 140bfc690: setBoneInvariant
extern "C" short hkaMirroredSkeleton_getBonePair(hkaMirroredSkeleton* self, unsigned short bone);  // 140bfc700: the paired bone
extern "C" void SnapToRightAngles(hkaMirroredSkeleton* self, __m128* invariant, float tolerance);  // 140bfcee0: snaps to a main axis

static __forceinline __m128 Dot4(__m128 a, __m128 b) {
    __m128 product = _mm_mul_ps(a, b);
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
    return Splat<0>(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// The inverse of `a`, then times b.
static __forceinline __m128 InverseTimes(__m128 a, __m128 b) {
    __m128 vector = _mm_sub_ps(_mm_add_ps(Cross(b, a), _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    return WithW(vector, Dot4(a, b));
}

static __forceinline __m128 Normalized(__m128 q) {
    return _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(X(Dot4(q, q)))));
}

extern "C" void sub_140bfc410(hkaMirroredSkeleton* self, const __m128* worldAxis, float tolerance, const clib::hkQsTransformf* pose) {
    const int kMirrorAxis = -1;
    hkaMirroredSkeleton_setBoneInvariant(self, kMirrorAxis, worldAxis);
    for (int bone = 0; bone < hkaMirroredSkeleton_GetNumBones(self); ++bone) {
        __m128 axisInBone = InverseTimes(Vec(pose[bone].rotation), *worldAxis);
        short partner = hkaMirroredSkeleton_getBonePair(self, (unsigned short)bone);
        __m128 invariant = Normalized(MultiplyQuaternions(axisInBone, Vec(pose[partner].rotation)));
        SnapToRightAngles(self, &invariant, tolerance);
        hkaMirroredSkeleton_setBoneInvariant(self, bone, &invariant);
    }
}

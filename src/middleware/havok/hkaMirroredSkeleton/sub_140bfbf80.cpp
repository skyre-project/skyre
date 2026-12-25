// name: hkaMirroredSkeleton::mirrorPairedBone  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Mirrors a bone's transform: the bone takes over what its partner on the other side does.
#include "havok_simd.h"
#include "types/hkaMirroredSkeleton.h"

extern "C" int sub_140bfcec0(const hkaMirroredSkeleton* self, int bone);  // the partner of a bone (bonePairMap)
extern "C" const __m128* hkaMirroredSkeleton_getBoneInvariant(const hkaMirroredSkeleton* self, int bone);  // 140bfc670: its rotation from side to side (boneInvariants)

// a times the inverse of b
static __forceinline __m128 MultiplyByInverse(__m128 a, __m128 b) {
    using namespace hksimd;
    const __m128 product = _mm_mul_ps(b, a);
    const float w = (W(product) + Y(product)) + (Z(product) + X(product));
    const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(b, a), _mm_mul_ps(Splat<3>(a), b)), _mm_mul_ps(Splat<3>(b), a));
    return WithW(vector, _mm_set1_ps(w));
}

extern "C" void sub_140bfbf80(const hkaMirroredSkeleton* self, clib::hkQsTransformf* transform, int bone, bool isAdditive) {
    using namespace hksimd;
    const int partner = sub_140bfcec0(self, bone);
    const __m128 fromSide = *hkaMirroredSkeleton_getBoneInvariant(self, isAdditive ? partner : bone);
    const __m128 rotation = MultiplyByInverse(Vec(transform->rotation), fromSide);
    Vec(transform->rotation) = MultiplyQuaternions(*hkaMirroredSkeleton_getBoneInvariant(self, partner), rotation);
    Vec(transform->translation) = Negate(RotateBy(*hkaMirroredSkeleton_getBoneInvariant(self, partner), Vec(transform->translation)));
}

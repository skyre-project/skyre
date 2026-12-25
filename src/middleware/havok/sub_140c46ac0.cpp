// name: hkVectorN::calcPlaneDistanceSquared  // src: GUESS (confidence: high) (the library declares it; the squared distance minus its parts along the two axes)
// The squared distance of a point from a plane that two unit vectors at right angles and a point on it span.
#include "havok_vector_n.h"

extern "C" void hkVectorN_setSub(havok::VectorN* self, const havok::VectorN* a, const havok::VectorN* b);  // 140c45f30: setSub
extern "C" __m128* Vector_DotProductSplat(const havok::VectorN* self, __m128* result, const havok::VectorN* other);  // 140c461a0: dot
extern "C" __m128* SimdArray_LengthSquared(const havok::VectorN* self, __m128* result);  // 140c462f0: lengthSquared

extern "C" __m128* sub_140c46ac0(__m128* result, const havok::VectorN* point, const havok::VectorN* axis1, const havok::VectorN* axis2,
                                 const havok::VectorN* planePoint) {
    havok::VectorN offset = {nullptr, 0, 0};
    hkVectorN_setSub(&offset, point, planePoint);
    __m128 along1, along2, lengthSquared;
    Vector_DotProductSplat(&offset, &along1, axis1);
    Vector_DotProductSplat(&offset, &along2, axis2);
    const __m128 inPlane1 = _mm_mul_ps(along1, along1);
    const __m128 inPlane2 = _mm_mul_ps(along2, along2);
    const __m128 total = *SimdArray_LengthSquared(&offset, &lengthSquared);
    *result = _mm_set1_ps((hksimd::X(total) - hksimd::X(inPlane1)) - hksimd::X(inPlane2));
    havok::Destroy(offset);
    return result;
}

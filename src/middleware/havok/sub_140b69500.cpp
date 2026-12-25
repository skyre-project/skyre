// name: hkpBoxMotion::getInertiaInvWorld  // src: HAVOK_SDK (vtable slot 0xa of hkpBoxMotion, declared by hkpMotion: void getInertiaInvWorld(void* inertiaInvOut))
// Computes the inverse inertia tensor in world space: rotation * diagonal * transposed rotation. The diagonal holds the
// inverse inertia about the box's three axes.
#include <intrin.h>
#include "types/hkpMotion.h"

namespace {
struct Matrix3 {
    __m128 columns[3];
};
}

extern "C" void hkMatrix3_setMulInverse(Matrix3* result, const Matrix3* a, const Matrix3* b);  // 140aaaeb0: hkMatrix3::setMulInverse: a * transposed b

extern "C" void sub_140b69500(const hkpMotion* motion, Matrix3* inertiaInvOut) {
    const Matrix3& rotation = *(const Matrix3*)&motion->motionState.transform;
    const __m128 inverseInertia = *(const __m128*)&motion->inertiaAndMassInv;
    Matrix3 scaled;
    scaled.columns[0] = _mm_mul_ps(_mm_shuffle_ps(inverseInertia, inverseInertia, _MM_SHUFFLE(0, 0, 0, 0)), rotation.columns[0]);
    scaled.columns[1] = _mm_mul_ps(_mm_shuffle_ps(inverseInertia, inverseInertia, _MM_SHUFFLE(1, 1, 1, 1)), rotation.columns[1]);
    scaled.columns[2] = _mm_mul_ps(_mm_shuffle_ps(inverseInertia, inverseInertia, _MM_SHUFFLE(2, 2, 2, 2)), rotation.columns[2]);
    hkMatrix3_setMulInverse(inertiaInvOut, &scaled, &rotation);
}

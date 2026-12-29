// name: ScaleAndOffsetVertices  // src: GUESS (confidence: medium) (applies diagonal scale matrix to each hkVector4 element, then adds offset vector in-place)
// Scales and translates an array of hkVector4 elements in-place.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkMatrix3_mul_ab1a0(void* self, void* x);  // 140aab1a0
extern "C" float DAT_1419ba670[];

namespace {
struct HkVecArray {
    __m128* data;
    int size;
    int capAndFlags;
};

struct Mat3x4 {
    __m128 r0;
    __m128 r1;
    __m128 r2;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411196a0(HkVecArray* arr, const float* scale, const __m128* offset) {
    Mat3x4 mScale;
    float scaleY = scale[1];
    __m128 zero = _mm_setzero_ps();
    mScale.r0 = zero;
    mScale.r1 = zero;
    mScale.r2 = zero;
    reinterpret_cast<float*>(&mScale.r0)[0] = scale[0];
    reinterpret_cast<float*>(&mScale.r2)[2] = scale[2];
    reinterpret_cast<float*>(&mScale.r1)[1] = scaleY;

    for (int i = 0; i < arr->size; ++i) {
        Mat3x4 vMat;
        float* elem = reinterpret_cast<float*>(&arr->data[i]);
        vMat.r0 = _mm_set_ps(0.0f, kVec4_Zero_copy2[0], kVec4_Zero_copy2[0], elem[0]);
        vMat.r1 = _mm_set_ps(0.0f, kVec4_Zero_copy2[1], kVec4_Zero_copy2[1], elem[1]);
        vMat.r2 = _mm_set_ps(0.0f, kVec4_Zero_copy2[2], kVec4_Zero_copy2[2], elem[2]);

        hkMatrix3_mul_ab1a0(&vMat.r0, &mScale);

        arr->data[i] = _mm_set_ps(
            0.0f,
            reinterpret_cast<float*>(&vMat.r2)[0],
            reinterpret_cast<float*>(&vMat.r1)[0],
            reinterpret_cast<float*>(&vMat.r0)[0]);
        arr->data[i] = _mm_add_ps(arr->data[i], *offset);
    }
}

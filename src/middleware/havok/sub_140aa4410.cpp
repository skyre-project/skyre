// name: hkTransform::setMulInverseMul  // src: HAVOK_SDK (declared in hkTransform.h; inverts the first transform, then setMul)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa4410: fill a 4-vector temp via sub_140aa82e0(a2), then return sub_140aa43a0(a1, temp, a3).
#include <intrin.h>

extern "C" void hkQsTransform_copyToTransform_Thunk();  // 140aa82e0
extern "C" void* hkTransform_setMul(void*, void*, void*);  // 140aa43a0

extern "C" __m128* sub_140aa4410(__m128* self, __int64 inverseSource /* src: GUESS (medium) */, __m128* transform /* src: GUESS (medium) */) {
    __m128 inverse[4];
    ((void (*)(__int64, __m128*))hkQsTransform_copyToTransform_Thunk)(inverseSource, inverse);
    return (__m128*)hkTransform_setMul(self, inverse, transform);
}

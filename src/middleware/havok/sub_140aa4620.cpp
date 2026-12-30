// name: hkTransform::setMulMulInverse  // src: GUESS (confidence: high) (inverts the third transform (hkTransform::setInverse), then hkTransform::setMul)
// sub_140aa4620: build a __m128[4] temp from a3 via sub_140aa4330, then tail-return sub_140aa43a0(a1, a2, temp).
#include <intrin.h>

extern "C" void hkTransform_setInverse(void* out, void* src);  // 140aa4330
extern "C" void* hkTransform_setMul(void* dst, void* a, void* tmp);  // 140aa43a0

extern "C" __m128* sub_140aa4620(__m128* self, __m128* leftOperand /* src: GUESS (medium) */, __m128* transform /* src: GUESS (medium) */) {
    __m128 v[4];
    hkTransform_setInverse(v, transform);
    return (__m128*)hkTransform_setMul(self, leftOperand, v);
}

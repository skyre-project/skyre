// name: hkTransform::setMulEq  // src: HAVOK_SDK (declared in hkTransform.h: this = this * other)
// Multiplies a transform by another one.
#include "types/_hk.h"

extern "C" void hkTransform_setMul(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa43a0: hkTransform::setMul

extern "C" void sub_140aa4540(clib::hkTransformf* self, const clib::hkTransformf* other) {
    const clib::hkTransformf copy = *self;
    hkTransform_setMul(self, &copy, other);
}

// name: hkMatrix3::mul  // src: HAVOK_SDK (declared in hkMatrix3.h; setMul into a temporary, stored back)
// sub_140aab1a0 -- compute a 48-byte value from (self, x) into a temp and assign it back to *self.
#include <xmmintrin.h>
extern "C" void hkMatrix3_setMul(void* out, void* self, void* x);  // 140aaae50
struct Opaque_140aab1a0_x;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aab1a0(__m128* self, Opaque_140aab1a0_x* x) {
    __m128 tmp[3];
    hkMatrix3_setMul(tmp, self, x);
    self[0] = tmp[0];
    __m128 t1 = tmp[1];
    self[2] = tmp[2];
    self[1] = t1;
}

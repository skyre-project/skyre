// name: hkaMirroredSkeleton::inplaceSwap  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; swaps the transforms of paired bones)
// Swaps 48-byte elements in an array according to a 16-bit index array.
#include <intrin.h>
#include <stdint.h>

namespace {
struct Elem48 {
    __m128 a;
    __m128 b;
    __m128 c;
};
}  // namespace

extern "C" void sub_140bfd120(Elem48* a1, const int16_t* a2, int a3) {
    for (int i = 0; i < a3; ++i) {
        int idx = a2[i];
        if (idx >= 0 && idx < i) {
            __m128 t0 = a1[i].a;
            __m128 t1 = a1[i].b;
            __m128 t2 = a1[i].c;
            Elem48* src = &a1[idx];
            a1[i].a = src->a;
            a1[i].b = src->b;
            a1[i].c = src->c;
            src->a = t0;
            src->b = t1;
            src->c = t2;
        }
    }
}

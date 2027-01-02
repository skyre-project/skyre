// name: hkaMirroredSkeleton::inplaceSwap  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; swaps the transforms of paired bones)
// Swaps 48-byte elements in an array according to a 16-bit index array.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include <stdint.h>

namespace {
struct Elem48 {
    __m128 a;
    __m128 b;
    __m128 c;
};
}  // namespace

extern "C" void sub_140bfd120(Elem48* elems /* src: GUESS (high) */, const int16_t* indices /* src: GUESS (high) */, int count /* src: GUESS (high) */) {
    for (int i = 0; i < count; ++i) {
        int idx = indices[i];
        if (idx >= 0 && idx < i) {
            __m128 t0 = elems[i].a;
            __m128 t1 = elems[i].b;
            __m128 t2 = elems[i].c;
            Elem48* src = &elems[idx];
            elems[i].a = src->a;
            elems[i].b = src->b;
            elems[i].c = src->c;
            src->a = t0;
            src->b = t1;
            src->c = t2;
        }
    }
}

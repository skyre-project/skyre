// name: hkArray::append  // src: GUESS (confidence: high) (what it does; the elements are vectors)
// Appends copies of vectors to an array.
#include "havok_bit_flags.h"
#include "havok_simd.h"

extern "C" void sub_1410ebf20(clib::hkArrayOf<clib::hkVector4f>* self, void* allocator, const clib::hkVector4f* source, int count) {
    const int newSize = self->size + count;
    havok::Reserve(*self, allocator, newSize);
    clib::hkVector4f* added = self->items + self->size;
    for (int i = 0; i < count; ++i) hksimd::Vec(added[i]) = hksimd::Vec(source[i]);
    self->size = newSize;
}

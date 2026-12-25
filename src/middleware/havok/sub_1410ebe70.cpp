// name: hkArray::append  // src: GUESS (confidence: high) (what it does; the elements are the builder's TriangleMapping)
// Appends copies of triangle mappings to an array.
#include "havok_bit_flags.h"
#include "havok_mesh_builder.h"

extern "C" void sub_1410ebe70(clib::hkArrayOf<havok::TriangleMapping>* self, void* allocator, const havok::TriangleMapping* source, int count) {
    const int newSize = self->size + count;
    havok::Reserve(*self, allocator, newSize);
    havok::TriangleMapping* added = self->items + self->size;
    for (int i = 0; i < count; ++i, ++added)
        if (added) *added = source[i];
    self->size = newSize;
}

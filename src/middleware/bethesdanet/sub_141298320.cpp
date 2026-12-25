// name: BSPlatform::(unknown)::AddId  // src: GUESS (confidence: low) (same as sub_14125bef0 for the list at 0x80, with the number passed by address; called by sub_14125e910)
// sub_141298320: adds a number to the object's list of numbers at 0x80 unless it is there already.
#include "bst_array_push.h"

namespace {
// Struct_141298320_self: src: SHAPE
struct Struct_141298320_self {
    unsigned char _pad_00[0x80];
    clib::BSTArray<unsigned int> ids;  // 80  // src: GUESS (low)
};
static_assert(offsetof(Struct_141298320_self, ids) == 0x80, "Struct_141298320_self layout");

// BSTArray::begin / end: null for an empty array
__forceinline unsigned int* Begin(clib::BSTArray<unsigned int>& array) {
    return array.size ? array.items : nullptr;
}
__forceinline unsigned int* End(clib::BSTArray<unsigned int>& array) {
    return array.size ? array.items + array.size : nullptr;
}
}  // namespace

extern "C" void sub_141298320(Struct_141298320_self* self /* src: GUESS (high) */, const unsigned int* id /* src: GUESS (low) */) {
    for (unsigned int* it = Begin(self->ids); it != End(self->ids); ++it) {
        if (*id == *it)
            return;
    }
    bstarray::PushBack(self->ids, *id);
}

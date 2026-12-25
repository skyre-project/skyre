// name: BSPlatform::ContentQuery::AddId  // src: GUESS (confidence: low) (the login menu and the Creations menu add the ids of a table of 64-byte records to the object one by one)
// sub_14125bef0: adds a number to the object's list of numbers at 0x28 unless it is there already.
#include "bst_array_push.h"

namespace {
// Struct_14125bef0_self: src: SHAPE
struct Struct_14125bef0_self {
    unsigned char _pad_00[0x28];
    clib::BSTArray<unsigned int> ids;  // 28  // src: GUESS (low)
};
static_assert(offsetof(Struct_14125bef0_self, ids) == 0x28, "Struct_14125bef0_self layout");
}  // namespace

extern "C" void sub_14125bef0(Struct_14125bef0_self* self /* src: GUESS (high) */, unsigned int id /* src: GUESS (low) */) {
    for (unsigned int i = 0; i < self->ids.size; ++i) {
        if (self->ids.items[i] == id)
            return;
    }
    bstarray::PushBack(self->ids, id);
}

// name: BSTArray::InitializeRange  // src: GUESS (confidence: high) (writes zeros to items of 12 bytes from an index on; sub_1415a6ad0 calls it after growing)
// Sets a range of new items to zero.
#include "types/_nested.h"

namespace {
#pragma pack(push, 4)
struct Item_1415a6640 {  // src: SHAPE
    uint64_t unk00;
    uint32_t unk08;
};
#pragma pack(pop)
static_assert(sizeof(Item_1415a6640) == 0xC, "item layout");
}

extern "C" void sub_1415a6640(clib::BSTArray<void>* self, unsigned first /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    Item_1415a6640* item = (Item_1415a6640*)self->data + first;
    for (; count; --count) {
        item->unk00 = 0;
        item->unk08 = 0;
        ++item;
    }
}

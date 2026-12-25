// name: bnet::FixedVector::clear  // src: GUESS (confidence: high) (the items are two fixed strings, 0xC0 bytes together)
// Destroys all items, in the vector itself or on the heap. The heap block stays.
#include "bnet_vector.h"

struct Item {
    bnet::FixedString<48> unk00;        // 00
    bnet::FixedString<80> unk50;        // 50
};
static_assert(offsetof(Item, unk50) == 0x50 && sizeof(Item) == 0xC0, "Item layout");
using Items = bnet::SmallVector<Item, 1>;
extern "C" Item* bnet_RecordC0_delete(Item* self, unsigned flags);  // 14126ff30: scalar deleting destructor

extern "C" void sub_141274840(Items* self) {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            ((bnet::Vector<char>*)&self->inlineItems[i].unk50)->FreeBlock();
            ((bnet::Vector<char>*)&self->inlineItems[i].unk00)->FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](Item* item) { bnet_RecordC0_delete(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
}

// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (the items are two fixed strings, 0xB0 bytes together)
// Destroys all items, in the vector itself or on the heap, and the heap part.
#include "bnet_vector.h"

struct Item {
    bnet::FixedString<40> unk00;        // 00
    bnet::FixedString<72> unk48;        // 48
};
static_assert(offsetof(Item, unk48) == 0x48 && sizeof(Item) == 0xB0, "Item layout");
using Items = bnet::SmallVector<Item, 1>;
extern "C" Item* bnet_SystemModel_dtor(Item* self, unsigned flags);  // 1412fad10: scalar deleting destructor
extern "C" void std_vector_dtor_f9c40(bnet::Vector<Item>* self);  // 1412f9c40: destructor of the heap part

extern "C" void sub_1412f99b0(Items* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            ((bnet::Vector<char>*)&self->inlineItems[i].unk48)->FreeBlock();
            ((bnet::Vector<char>*)&self->inlineItems[i].unk00)->FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](Item* item) { bnet_SystemModel_dtor(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
    std_vector_dtor_f9c40(self);
}

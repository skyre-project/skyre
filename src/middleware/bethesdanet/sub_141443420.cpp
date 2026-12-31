// name: FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, in itself or on the heap, then destroys what is left and frees the block)
// Destroys a vector that keeps its first items inside itself.
#include "bnet_vector.h"

struct Item {
    void* unk00;                        // 00
    bnet::Vector<char> text;            // 08
    char unk20[0x40];                   // 20
};
static_assert(sizeof(Item) == 0x60, "Item size");
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void std_Destroy_range_0x60_42c00(FixedVector* self, Item* first, Item* last) throw(...);  // 141442c00: destroys the items of a range

extern "C" void sub_141443420(FixedVector* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i)
            self->inlineItems[i].text.FreeBlock();
    } else {
        std_Destroy_range_0x60_42c00(self, self->first, self->last);
        self->last = self->first;
    }
    self->size = 0;
    if (self->first) {
        std_Destroy_range_0x60_42c00(self, self->first, self->last);
        self->FreeBlock();
    }
}

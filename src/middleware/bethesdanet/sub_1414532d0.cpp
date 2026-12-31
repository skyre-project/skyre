// name: FixedVector::~FixedVector  // src: GUESS (confidence: medium) (clears the vector, in itself or on the heap, then destroys what is left and frees the block)
// Destroys a vector that keeps its first items inside itself.
#include "bnet_vector.h"

using Item = bnet::Item<0x70>;
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_FixedVector_0x70_Destroy_Inline(FixedVector* self);  // 141453bb0: destroys the items inside the vector
extern "C" void std_Destroy_range_0x70_50310(Item* first, Item* last, FixedVector* self);  // 141450310: destroys the items of a range

extern "C" void sub_1414532d0(FixedVector* self) noexcept {
    if (self->IsInline()) {
        bnet_FixedVector_0x70_Destroy_Inline(self);
    } else {
        std_Destroy_range_0x70_50310(self->first, self->last, self);
        self->last = self->first;
    }
    self->size = 0;
    if (self->first) {
        std_Destroy_range_0x70_50310(self->first, self->last, self);
        self->FreeBlock();
    }
}

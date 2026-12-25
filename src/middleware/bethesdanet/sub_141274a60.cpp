// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (its message names the class FixedVector)
// Adds an item of 8 bytes. The first nine are in the vector itself; when there are more, all move to the heap.
#include "bnet_vector.h"

using Item = void*;
using Items = bnet::SmallVector<Item, 9>;
extern "C" void bnet_FixedVector_MoveInlineToHeap(Items* self, size_t capacity);  // 1412724c0: moves the items to the heap
extern "C" Item* std_vector_Emplace_reallocate_65960(bnet::Vector<Item>* self, Item* place, const Item* item);  // 141265960: _Emplace_reallocate

extern "C" void sub_141274a60(Items* self, const Item* item) {
    if (self->IsInline()) {
        size_t newSize = self->size + 1;
        if (newSize <= 9) {
            self->inlineItems[newSize - 1] = *item;
            ++self->size;
            return;
        }
        bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        bnet_FixedVector_MoveInlineToHeap(self, newSize);
    }
    bnet::PushOnHeap<Item>(self, item, std_vector_Emplace_reallocate_65960);
    self->size = self->last - self->first;
}

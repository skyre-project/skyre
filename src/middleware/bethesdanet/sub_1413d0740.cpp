// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps one inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_b_small_vector_emplace.h"

using Item = bnet::Item<0x760>;
using Items = bnet::SmallVector<Item, 1>;

extern "C" __declspec(noreturn) void std_vector_Xlen_d06d0();  // _Xlength
extern "C" void std_vector_Reallocate_d05d0(bnet::Vector<Item>* self, size_t capacity);  // 1413d05d0: _Reallocate
extern "C" void std_allocator_construct_cec10(bnet::Vector<Item>* allocator, Item* to, Item* from);  // 1413cec10: construct: moves an item
extern "C" Item* std_vector_0x760_Emplace_reallocate(bnet::Vector<Item>* self, Item* place, Item* item);  // 1413cea00: _Emplace_reallocate with an item
extern "C" Item* std_vector_Emplace_reallocate_ce870(bnet::Vector<Item>* self, Item* place);  // 1413ce870: _Emplace_reallocate, an empty item
extern "C" void std_vector_emplace_back_ced80(bnet::Vector<Item>* self);  // 1413ced80: emplace_back on the heap
extern "C" void bnet_Entitlements_CombinedItem_ctor(Item* self);  // 1413ceff0: sets up the parts of an item of zeros
extern "C" void bnet_Entitlements_CombinedItem_dtor(Item* self);  // 1413cf970: destructor

static __forceinline void Construct(Item* item) {
    memset(item, 0, sizeof(Item));
    bnet_Entitlements_CombinedItem_ctor(item);
}

extern "C" Item* sub_1413d0740(Items* self) {
    if (self->IsInline()) {
        auto moveToHeap = [self](size_t capacity) {
            bnet::MoveItemsToHeap(self, capacity, std_vector_Xlen_d06d0, std_vector_Reallocate_d05d0, std_allocator_construct_cec10, std_vector_0x760_Emplace_reallocate);
            for (size_t i = 0; i < self->size; ++i)
                bnet_Entitlements_CombinedItem_dtor(&self->inlineItems[i]);
        };
        return bnet::EmplaceBack(self, Construct, moveToHeap, std_vector_emplace_back_ced80);
    }
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_ce870(self, self->last);
    } else {
        Construct(self->last);
        ++self->last;
    }
    self->size = self->last - self->first;
    return self->last - 1;
}

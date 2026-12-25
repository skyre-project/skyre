// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps one of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_b_small_vector_emplace.h"

using Item = bnet::Item<0x88>;
using Items = bnet::SmallVector<Item, 1>;

extern "C" __declspec(noreturn) void std_vector_Xlen_a0420();  // _Xlength
extern "C" void std_vector_0x88_Emplace_reallocate_a0330(bnet::Vector<Item>* self, size_t capacity);  // 1413a0330: _Reallocate
extern "C" void std_allocator_construct_9f0e0(bnet::Vector<Item>* allocator, Item* to, Item* from);  // 14139f0e0: construct: moves an item
extern "C" Item* std_vector_Emplace_reallocate_9ee90(bnet::Vector<Item>* self, Item* place, Item* item);  // 14139ee90: _Emplace_reallocate
extern "C" void FixedVector_DestroyInline_9fd10(Items* self);  // 14139fd10: destroys the items in the buffer
extern "C" void std_vector_emplace_back_9f1c0(bnet::Vector<Item>* self);  // 14139f1c0: emplace_back on the heap

static __forceinline void MoveToHeap(Items* self, size_t capacity) {
    if (capacity > (size_t)(self->endOfBlock - self->first)) {
        if (capacity > bnet::kMaxSize<Item>)
            std_vector_Xlen_a0420();
        std_vector_0x88_Emplace_reallocate_a0330(self, capacity);
    }
    for (size_t i = 0; i < self->size; ++i) {
        if (self->endOfBlock == self->last) {
            std_vector_Emplace_reallocate_9ee90(self, self->last, &self->inlineItems[i]);
        } else {
            std_allocator_construct_9f0e0(self, self->last, &self->inlineItems[i]);
            ++self->last;
        }
    }
    FixedVector_DestroyInline_9fd10(self);
}

extern "C" Item* sub_1413a04b0(Items* self) {
    auto construct = [](Item* item) { memset(item, 0, sizeof(Item)); };
    auto moveToHeap = [self](size_t capacity) { MoveToHeap(self, capacity); };
    return bnet::EmplaceBack(self, construct, moveToHeap, std_vector_emplace_back_9f1c0);
}

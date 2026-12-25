// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty text to a list that keeps four of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"
#include "bnet_fixed_string.h"

using Item = bnet::FixedString<64>;
static_assert(sizeof(Item) == 0x60, "Item size");
using Items = bnet::SmallVector<Item, 4>;

extern "C" __declspec(noreturn) void std_vector_Xlen_041a0();  // _Xlength
extern "C" void std_vector_Reallocate_02e10(bnet::Vector<Item>* self, size_t capacity);  // 141402e10: _Reallocate
extern "C" void FixedString_ctor_2e4f0(bnet::Vector<Item>* allocator, Item* to, Item* from);  // 14142e4f0: construct: moves a text
extern "C" Item* std_vector_0x60_Emplace_reallocate_f7550(bnet::Vector<Item>* self, Item* place, Item* item);  // 1413f7550: _Emplace_reallocate with an item
extern "C" Item* std_vector_0x60_Emplace_reallocate_f4820(bnet::Vector<Item>* self, Item* place);  // 1413f4820: _Emplace_reallocate, an empty item

static __forceinline void Construct(Item* item) {
    bnet::SetEmpty((bnet::Vector<char>*)item);
    bnet::ClearString(item);
}

extern "C" Item* sub_141430750(Items* self) {
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, std_vector_Xlen_041a0, std_vector_Reallocate_02e10, FixedString_ctor_2e4f0, std_vector_0x60_Emplace_reallocate_f7550);
        for (size_t i = 0; i < self->size; ++i)
            ((bnet::Vector<char>*)&self->inlineItems[i])->FreeBlock();
    };
    return bnet::EmplaceBack(self, Construct, moveToHeap, [](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_0x60_Emplace_reallocate_f4820(vector, vector->last);
        } else {
            Construct(vector->last);
            ++vector->last;
        }
    });
}

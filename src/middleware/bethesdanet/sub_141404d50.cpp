// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty text to a list that keeps four of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"
#include "bnet_callback.h"

using Item = bnet::InlineString<0x50>;
static_assert(sizeof(Item) == 0x60, "Item size");
using Items = bnet::SmallVector<Item, 4>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // _Xlength
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Item>* self, size_t capacity);  // 141273970: _Reallocate
extern "C" Item* std_vector_Emplace_reallocate_657a0(bnet::Vector<Item>* self, Item* place, Item* item);  // 1412657a0: _Emplace_reallocate with an item
extern "C" Item* std_vector_0x60_Emplace_reallocate_f49d0(bnet::Vector<Item>* self, Item* place);  // 1413f49d0: _Emplace_reallocate, an empty item
extern "C" void FixedString_Append_71270(Item* self, const char* text, size_t length);  // 141271270: FixedString::Append

static void MoveConstruct(Item* self, Item* other) {
    self->Clear();
    FixedString_Append_71270(self, other->text, other->length);
    other->Clear();
}

extern "C" Item* sub_141404d50(Items* self) {
    auto construct = [](Item* item) { item->Clear(); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_74180, std_vector_0x60_reserve_73970, MoveConstruct, std_vector_Emplace_reallocate_657a0});
    };
    return bnet::EmplaceBack(self, construct, moveToHeap, [](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_0x60_Emplace_reallocate_f49d0(vector, vector->last);
        } else {
            vector->last->Clear();
            ++vector->last;
        }
    });
}

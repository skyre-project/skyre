// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_b_small_vector_emplace.h"

using Item = bnet::Item<0x70>;
using Items = bnet::SmallVector<Item, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_56460();  // _Xlength
extern "C" void std_vector_0x70_Reallocate(bnet::Vector<Item>* self, size_t capacity);  // 141455b40: _Reallocate
extern "C" void FixedString_ctor_52650(Item* self, Item* other);  // 141452650: move constructor
extern "C" Item* std_vector_0x70_Emplace_reallocate(bnet::Vector<Item>* self, Item* place, Item* item);  // 1414513b0: _Emplace_reallocate
extern "C" void bnet_FixedVector_0x70_Destroy_Inline(Items* self);  // 141453bb0: destroys the items in the buffer
extern "C" void sub_141452340(bnet::Vector<Item>* self);  // emplace_back on the heap

extern "C" Item* sub_141456860(Items* self) {
    auto construct = [](Item* item) { memset(item, 0, sizeof(Item)); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_56460, std_vector_0x70_Reallocate, FixedString_ctor_52650, std_vector_0x70_Emplace_reallocate});
        bnet_FixedVector_0x70_Destroy_Inline(self);
    };
    return bnet::EmplaceBack(self, construct, moveToHeap, sub_141452340);
}

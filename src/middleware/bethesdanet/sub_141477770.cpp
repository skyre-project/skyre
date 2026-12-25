// name: FixedVector::push_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; the item goes into the buffer or, when that is full, to the heap with all others)
// Adds a copy of a record to a list that keeps two of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"

using Item = bnet::Item<0x380>;
using Items = bnet::SmallVector<Item, 2>;

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // _Xlength
extern "C" void std_vector_Reallocate_4c6b0(bnet::Vector<Item>* self, size_t capacity);  // 14144c6b0: _Reallocate
extern "C" void* bnet_CatalogRecord_CatalogRecord_Copy(Item* self, const Item* other);  // 14126d8d0: copy constructor
extern "C" void move_constructor_fb6b0(Item* self, Item* other);  // 1413fb6b0: move constructor
extern "C" Item* std_vector_Emplace_reallocate_4a7e0(bnet::Vector<Item>* self, Item* place, Item* item);  // 14144a7e0: _Emplace_reallocate, moves the item
extern "C" Item* std_vector_Emplace_reallocate_77010(bnet::Vector<Item>* self, Item* place, const Item* item);  // 141477010: _Emplace_reallocate, copies it
extern "C" void bnet_FixedVector_bnet_Catalog_Price_Destroy_Inline(Items* self);  // 1414773c0: destroys the items in the buffer

extern "C" void sub_141477770(Items* self, const Item* item) {
    auto construct = [item](Item* added) { bnet_CatalogRecord_CatalogRecord_Copy(added, item); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_742a0, std_vector_Reallocate_4c6b0, move_constructor_fb6b0, std_vector_Emplace_reallocate_4a7e0});
        bnet_FixedVector_bnet_Catalog_Price_Destroy_Inline(self);
    };
    bnet::EmplaceBack(self, construct, moveToHeap, [item](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_Emplace_reallocate_77010(vector, vector->last, item);
        } else {
            bnet_CatalogRecord_CatalogRecord_Copy(vector->last, item);
            ++vector->last;
        }
    });
}

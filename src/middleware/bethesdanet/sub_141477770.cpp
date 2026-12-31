// name: FixedVector::push_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; the item goes into the buffer or, when that is full, to the heap with all others)
// Adds a copy of a record to a list that keeps two of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_catalog.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Catalog::Price;

using Items = bnet::SmallVector<Price, 2>;

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // _Xlength
extern "C" void std_vector_Reallocate_4c6b0(bnet::Vector<Price>* self, size_t capacity);  // 14144c6b0: _Reallocate
extern "C" void* bnet_CatalogRecord_CatalogRecord_Copy(Price* self, const Price* other);  // 14126d8d0: copy constructor
extern "C" void move_constructor_fb6b0(Price* self, Price* other);  // 1413fb6b0: move constructor
extern "C" Price* std_vector_Emplace_reallocate_4a7e0(bnet::Vector<Price>* self, Price* place, Price* item);  // 14144a7e0: _Emplace_reallocate, moves the item
extern "C" Price* std_vector_Emplace_reallocate_77010(bnet::Vector<Price>* self, Price* place, const Price* item);  // 141477010: _Emplace_reallocate, copies it
extern "C" void bnet_FixedVector_bnet_Catalog_Price_Destroy_Inline(Items* self);  // 1414773c0: destroys the items in the buffer

extern "C" void sub_141477770(Items* self, const Price* item) {
    auto construct = [item](Price* added) { bnet_CatalogRecord_CatalogRecord_Copy(added, item); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_742a0, std_vector_Reallocate_4c6b0, move_constructor_fb6b0, std_vector_Emplace_reallocate_4a7e0});
        bnet_FixedVector_bnet_Catalog_Price_Destroy_Inline(self);
    };
    bnet::EmplaceBack(self, construct, moveToHeap, [item](bnet::Vector<Price>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_Emplace_reallocate_77010(vector, vector->last, item);
        } else {
            bnet_CatalogRecord_CatalogRecord_Copy(vector->last, item);
            ++vector->last;
        }
    });
}

// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty record to a list that keeps two of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Catalog::Price;

using Items = bnet::SmallVector<Price, 2>;

extern "C" void bnet_FixedVector_bnet_Catalog_Price_MoveInlineToHeap(Items* self, size_t capacity);  // 14144c210: moves the items to the heap
extern "C" void std_vector_emplace_back_4abd0(bnet::Vector<Price>* self);  // 14144abd0: emplace_back on the heap

extern "C" Price* sub_14144ca90(Items* self) {
    auto construct = [](Price* item) { memset(item, 0, sizeof(Price)); };
    auto moveToHeap = [self](size_t capacity) { bnet_FixedVector_bnet_Catalog_Price_MoveInlineToHeap(self, capacity); };
    return bnet::EmplaceBack(self, construct, moveToHeap, std_vector_emplace_back_4abd0);
}

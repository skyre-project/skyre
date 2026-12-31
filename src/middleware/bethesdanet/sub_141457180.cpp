// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps one of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Catalog::Fulfillment;

using Items = bnet::SmallVector<Fulfillment, 1>;

extern "C" __declspec(noreturn) void std_vector_Xlen_56540();  // _Xlength
extern "C" void std_vector_0x298_Reallocate(bnet::Vector<Fulfillment>* self, size_t capacity);  // 141456130: _Reallocate
extern "C" void move_constructor_4fe00(Fulfillment* self, Fulfillment* other);  // 14144fe00: move constructor
extern "C" Fulfillment* std_vector_Emplace_reallocate_51be0(bnet::Vector<Fulfillment>* self, Fulfillment* place, Fulfillment* item);  // 141451be0: _Emplace_reallocate
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_53e60(Items* self);  // 141453e60: destroys the items in the buffer
extern "C" void std_vector_emplace_back_52470(bnet::Vector<Fulfillment>* self);  // 141452470: emplace_back on the heap

extern "C" Fulfillment* sub_141457180(Items* self) {
    auto construct = [](Fulfillment* item) {
        memset(item, 0, sizeof(Fulfillment));
        item->type = 0x7FFFFFFF;
    };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_56540, std_vector_0x298_Reallocate, move_constructor_4fe00, std_vector_Emplace_reallocate_51be0});
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_53e60(self);
    };
    return bnet::EmplaceBack(self, construct, moveToHeap, std_vector_emplace_back_52470);
}

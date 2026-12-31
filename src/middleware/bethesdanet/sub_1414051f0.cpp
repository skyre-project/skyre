// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_mods.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Mods::MarketplaceData;

using Items = bnet::SmallVector<MarketplaceData, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74260();  // _Xlength
extern "C" void std_vector_Reallocate_03ca0(bnet::Vector<MarketplaceData>* self, size_t capacity);  // 141403ca0: _Reallocate
extern "C" void bnet_FullObj_FullObj_Move(MarketplaceData* self, MarketplaceData* other);  // 1413f2d00: move constructor
extern "C" MarketplaceData* std_vector_Emplace_reallocate_f7a50(bnet::Vector<MarketplaceData>* self, MarketplaceData* place, MarketplaceData* item);  // 1413f7a50: _Emplace_reallocate with an item
extern "C" MarketplaceData* std_vector_Emplace_reallocate_f67b0(bnet::Vector<MarketplaceData>* self, MarketplaceData* place);  // 1413f67b0: _Emplace_reallocate, an empty item
extern "C" void sub_1413f9470(bnet::Vector<MarketplaceData>* allocator, MarketplaceData* item);  // construct: an empty item
extern "C" void FixedVector_DestroyInline_fc7a0(Items* self);  // 1413fc7a0: destroys the items in the buffer

static __forceinline void MakeEmpty(bnet::FixedString<64>* text) {
    text->text[0] = 0;
    text->heap.last = text->heap.first;
}

static __forceinline void Construct(MarketplaceData* item) {
    memset(&item->prices.last, 0, sizeof(MarketplaceData) - offsetof(bnet::Vector<char>, last));
    item->prices.first = nullptr;
    MakeEmpty(&item->catalogExternalId);
    MakeEmpty(&item->catalogItemExternalId);
}

extern "C" MarketplaceData* sub_1414051f0(Items* self) {
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_74260, std_vector_Reallocate_03ca0, bnet_FullObj_FullObj_Move, std_vector_Emplace_reallocate_f7a50});
        FixedVector_DestroyInline_fc7a0(self);
    };
    return bnet::EmplaceBack(self, Construct, moveToHeap, [](bnet::Vector<MarketplaceData>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_Emplace_reallocate_f67b0(vector, vector->last);
        } else {
            sub_1413f9470(vector, vector->last);
            ++vector->last;
        }
    });
}

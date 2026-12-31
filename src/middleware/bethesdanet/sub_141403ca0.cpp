// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x800-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::MarketplaceData;

extern "C" void std_Uninitialized_move_0x800(MarketplaceData* first, MarketplaceData* last, MarketplaceData* to, bnet::Vector<MarketplaceData>* self);  // 1413f8d40: moves items into raw memory
extern "C" void sub_1414047f0(bnet::Vector<MarketplaceData>* self, MarketplaceData* block, size_t capacity);  // deallocate
extern "C" void* bnet_FullObj_delete(MarketplaceData* item, int flags);  // 14126fe60: destroys an item; flags 0 = do not free it

extern "C" void sub_141403ca0(bnet::Vector<MarketplaceData>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<MarketplaceData>* vector, MarketplaceData* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](MarketplaceData* item) { bnet_FullObj_delete(item, 0); });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_0x800, sub_1414047f0, changeArray);
}

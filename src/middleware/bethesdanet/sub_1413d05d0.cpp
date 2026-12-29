// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x760-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x760>;

extern "C" void UninitializedCopyRange_0x760(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413ceb90: moves items into raw memory
extern "C" void sub_1413d0720(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_Entitlements_CombinedItem_dtor(Item* item);  // 1413cf970: destroys an item

extern "C" void sub_1413d05d0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, bnet_Entitlements_CombinedItem_dtor);
    };
    bnet::ReallocateWith(self, capacity, UninitializedCopyRange_0x760, sub_1413d0720, changeArray);
}

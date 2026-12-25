// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x970-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

using Item = bnet::Item<0x970>;

extern "C" void std_Uninitialized_move_0x970(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1414103a0: moves items into raw memory
extern "C" void sub_141412310(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void bnet_Messages_MessagePart_dtor(Item* item);  // 14137d4a0: destroys an item

extern "C" void sub_141411ff0(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, bnet_Messages_MessagePart_dtor);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_0x970, sub_141412310, changeArray);
}

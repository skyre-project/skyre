// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block; they are 0x218 bytes long)
// Moves a vector to a block with room for `capacity` items.
#include "bnet_vector.h"

using Item = bnet::Item<0x218>;
extern "C" Item* bnet_EventRecord218_EventRecord218_Move(Item* self, const Item* other);  // 141345580: copy constructor
extern "C" void std_vector_Change_array_489c0(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity);  // 1413489c0: moves to the new block

extern "C" void sub_141348d80(bnet::Vector<Item>* self, size_t capacity) {
    bnet::Reallocate(self, capacity, bnet_EventRecord218_EventRecord218_Move, std_vector_Change_array_489c0);
}

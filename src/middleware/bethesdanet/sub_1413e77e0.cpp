// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves plain 0x10-byte items to a block of the given capacity)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_vector.h"

extern "C" void sub_1413e77e0(bnet::Vector<bnet::Item<0x10>>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

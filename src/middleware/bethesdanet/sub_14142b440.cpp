// name: std::vector::_Reallocate_14142b440  // src: GUESS (confidence: high) (MSVC <vector>; items of 8 bytes without a destructor, sub_141426420)
// Moves the items to a block with room for `capacity` of them.
#include "bnet_vector.h"

extern "C" void sub_14142b440(bnet::Vector<bnet::Item<8>>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

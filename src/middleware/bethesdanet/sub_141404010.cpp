// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the items to a block of the given capacity)
// Moves a vector of 4-byte items to a new block.
#include "bnet_vector.h"

extern "C" void sub_141404010(bnet::Vector<int>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the items to a block of the given capacity)
// Moves a vector of 8-byte items to a new block.
#include "bnet_vector.h"

extern "C" void sub_141285830(bnet::Vector<void*>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

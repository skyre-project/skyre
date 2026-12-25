// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the items to a new block; they are 4 bytes long)
// Moves a vector to a block with room for `capacity` items.
#include "bnet_vector.h"

extern "C" void sub_141318b90(bnet::Vector<unsigned>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

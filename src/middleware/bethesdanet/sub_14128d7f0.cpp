// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (the items are characters)
// Moves the characters to a block with room for `capacity` of them.
#include "bnet_vector.h"

extern "C" void sub_14128d7f0(bnet::Vector<char>* self, size_t capacity) {
    bnet::Reallocate(self, capacity);
}

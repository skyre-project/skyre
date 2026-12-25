// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 0xA0 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_vector.h"

using Item = bnet::Item<0xA0>;
extern "C" void std_vector_Xlen_741a0(void* self);  // 1412741a0: throws

extern "C" bool sub_141273530(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_741a0);
}

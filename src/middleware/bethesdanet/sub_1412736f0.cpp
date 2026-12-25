// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items)
// Starts a vector with room for a number of items; false if that number is 0.
#include "bnet_vector.h"

using Item = bnet::Item<0x380>;

extern "C" void std_vector_Xlen_742a0(void* self);  // 1412742a0: throws "vector too long"

extern "C" bool sub_1412736f0(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_742a0);
}

// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 4 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_vector.h"

using Item = bnet::Item<4>;
extern "C" void std_vector_Xlen_48e80(void* self);  // 141348e80: throws

extern "C" bool sub_1413488e0(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_48e80);
}

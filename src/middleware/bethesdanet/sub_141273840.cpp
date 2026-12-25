// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 4 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_vector.h"

using Item = bnet::Item<4>;
extern "C" void std_vector_Xlen_74320(void* self);  // 141274320: throws

extern "C" bool sub_141273840(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_74320);
}

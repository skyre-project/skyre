// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 0x48 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_vector.h"

using Item = bnet::Item<0x48>;
extern "C" void std_vector_Xlen_74140(void* self);  // 141274140: throws

extern "C" bool sub_1412733e0(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_74140);
}

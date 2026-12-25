// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items)
// Starts a vector of 8-byte items with room for a number of them; false if that number is 0.
#include "bnet_vector.h"

extern "C" void std_vector_Xlen_85a40(void* self);  // 141285a40: throws "vector too long"

extern "C" bool sub_14133bb30(bnet::Vector<void*>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_85a40);
}

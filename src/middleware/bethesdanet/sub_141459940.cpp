// name: std::vector::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the count and allocates room for it)
// Starts an empty vector with room for `capacity` records of 0x50 bytes. Returns whether it has a block.
#include "bnet_vector.h"

struct Item {
    char bytes[0x50];
};

extern "C" void std_vector_Xlen_59c20(void* self);  // 141459c20: throws std::length_error("vector<T> too long")

extern "C" bool sub_141459940(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_59c20);
}

// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 4 bytes long)
// Frees the old block and takes over the new one.
#include "bnet_support.h"

extern "C" void sub_141318b10(bnet::Vector<unsigned>* self, unsigned* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity);
}

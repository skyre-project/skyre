// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are bytes)
// Frees the old block and takes over the new one.
#include "bnet_support.h"

extern "C" void sub_1412f0d00(bnet::Vector<char>* self, char* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity);
}

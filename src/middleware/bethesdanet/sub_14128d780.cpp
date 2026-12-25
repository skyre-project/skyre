// name: std::vector<char>::_Change_array  // src: GUESS (confidence: high) (frees the old block, then stores the new one with its size and capacity; sub_1413ddc30 calls it to grow a vector of char)
// Gives a vector of bytes new storage that already holds its contents.
#include "bnet_support.h"

extern "C" void sub_14128d780(bnet::Vector<char>* vector, char* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity);
}

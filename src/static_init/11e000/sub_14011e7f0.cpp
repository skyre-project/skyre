// name: std::vector::_Change_array  // src: GUESS (confidence: high) (MSVC <vector> helper: frees the old block, then sets first, last and end of block)
// Replaces the vector's block of 8-byte elements with a new one.
#include "msvc_std.h"

extern "C" void sub_14011e7f0(msvc::Vector<void*>* self, void** newBlock, size_t newSize, size_t newCapacity) {
    self->ChangeArray(newBlock, newSize, newCapacity);
}

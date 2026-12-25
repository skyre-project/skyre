// name: std::vector::_Change_array  // src: GUESS (confidence: high) (frees the old block, then takes over the new one)
// Moves a vector of 8-byte items to a block that is already filled.
#include "bnet_support.h"

extern "C" void sub_1412851d0(bnet::Vector<void*>* self, void** items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity);
}

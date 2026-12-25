// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are owned pointers)
// Destroys the old items, frees the old block and takes over the new one.
#include "bnet_support.h"

extern "C" void sub_141382db0(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, [](bnet::OwnedPointer* item) { item->Reset(); });
}

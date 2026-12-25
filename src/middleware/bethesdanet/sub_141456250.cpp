// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector of 0x900-byte items.
#include "bnet_vector.h"

using Item = bnet::Item<0x900>;

extern "C" void sub_1412a2660(Item* item, int flags);  // deleting destructor; flags 0 = do not free

extern "C" void sub_141456250(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, [](Item* item) { sub_1412a2660(item, 0); });
}

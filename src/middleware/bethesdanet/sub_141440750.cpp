// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x5618 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x5618>;

extern "C" void sub_1412a1d30(Item* item);  // the item's destructor

extern "C" void sub_141440750(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, sub_1412a1d30);
}

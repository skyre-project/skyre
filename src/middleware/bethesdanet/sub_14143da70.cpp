// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, frees the block and leaves the vector empty)
// Destroys a vector of items of 0x2F0 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x2F0>;

extern "C" void destructor_3db00(Item* item);  // 14143db00: the item's destructor

extern "C" void sub_14143da70(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, destructor_3db00);
}

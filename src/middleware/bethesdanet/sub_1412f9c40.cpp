// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block; the items are 0xB0 bytes long)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0xB0>;
extern "C" void* bnet_SystemModel_dtor(Item* self, unsigned flags) throw(...);  // 1412fad10: destructor; flag 1: also frees the memory

extern "C" void sub_1412f9c40(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, [](Item* item) { bnet_SystemModel_dtor(item, 0); });
}

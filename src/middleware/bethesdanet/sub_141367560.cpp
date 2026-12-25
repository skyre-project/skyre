// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are 0x59A8 bytes long)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Item = bnet::Item<0x59A8>;
extern "C" void bnet_Mods_BundleInfo_dtor(Item* self);  // 141354440: destructor

extern "C" void sub_141367560(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, bnet_Mods_BundleInfo_dtor);
}

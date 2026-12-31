// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are 0x59A8 bytes long)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::BundleBase;

extern "C" void bnet_Mods_BundleInfo_dtor(BundleBase* self) throw(...);  // 141354440: destructor

extern "C" void sub_141367560(bnet::Vector<BundleBase>* self) noexcept {
    bnet::DestroyVector(self, bnet_Mods_BundleInfo_dtor);
}

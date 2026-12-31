// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block; the items are 0x800 bytes long)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MarketplaceData;

extern "C" void* bnet_FullObj_delete(MarketplaceData* self, unsigned flags);  // 14126fe60: destructor; flag 1: also frees the memory

extern "C" void sub_141273de0(bnet::Vector<MarketplaceData>* self) {
    bnet::DestroyVector(self, [](MarketplaceData* item) { bnet_FullObj_delete(item, 0); });
}

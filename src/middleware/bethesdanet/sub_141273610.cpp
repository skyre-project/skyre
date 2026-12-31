// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 0x800 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MarketplaceData;

extern "C" void std_vector_Xlen_74260(void* self);  // 141274260: throws

extern "C" bool sub_141273610(bnet::Vector<MarketplaceData>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_74260);
}

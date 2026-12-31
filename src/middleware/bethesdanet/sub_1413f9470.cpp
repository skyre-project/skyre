// name: std::allocator::construct  // src: GUESS (confidence: low) (sub_1413f67b0 constructs a new empty item at the end of a vector with it; the allocator is not used)
// Constructs an item without prices in raw memory.
#include "bnet_mods.h"

using bnet::Mods::MarketplaceData;

extern "C" void sub_1413f9470(void* /*allocator*/, MarketplaceData* item) {
    new (item) MarketplaceData();
}

// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 0xC0 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::VideoLinkItem;

extern "C" void std_vector_Xlen_742e0(void* self);  // 1412742e0: throws

extern "C" bool sub_141273760(bnet::Vector<VideoLinkItem>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_742e0);
}

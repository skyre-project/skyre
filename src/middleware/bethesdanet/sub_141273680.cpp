// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items)
// Starts a vector with room for a number of items; false if that number is 0.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MediaInfo;

extern "C" void std_vector_Xlen_74280(void* self);  // 141274280: throws "vector too long"

extern "C" bool sub_141273680(bnet::Vector<MediaInfo>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_74280);
}

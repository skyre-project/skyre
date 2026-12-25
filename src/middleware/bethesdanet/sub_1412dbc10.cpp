// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an owned pointer into a full vector, with a larger block)
// Puts a pointer that owns its object into a full vector and returns its new address.
#include "bnet_vector.h"

using bnet::OwnedPointer;
extern "C" void std_vector_Xlen_ea3b0(void* self);  // 1412ea3b0: throws

extern "C" OwnedPointer* sub_1412dbc10(bnet::Vector<OwnedPointer>* self, OwnedPointer* place, OwnedPointer* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_ea3b0);
}

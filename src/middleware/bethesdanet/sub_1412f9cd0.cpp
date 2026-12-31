// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the owned pointers, then frees the block)
// Destroys a vector of pointers that own their objects.
#include "bnet_vector.h"

extern "C" void sub_1412f9cd0(bnet::Vector<bnet::OwnedPointer>* self) noexcept {
    bnet::DestroyVector(self, [](bnet::OwnedPointer* item) { item->Reset(); });
}

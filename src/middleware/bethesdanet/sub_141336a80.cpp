// name: std::vector::~vector_141336a80  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_141336a80: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_141336a80(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

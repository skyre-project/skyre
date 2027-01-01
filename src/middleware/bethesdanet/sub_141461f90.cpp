// name: std::vector::~vector_141461f90  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_141461f90: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_141461f90(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

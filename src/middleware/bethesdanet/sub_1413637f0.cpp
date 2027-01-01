// name: std::vector::~vector_1413637f0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413637f0: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_1413637f0(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

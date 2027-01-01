// name: std::vector::~vector_1413d3b70  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413d3b70: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_1413d3b70(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

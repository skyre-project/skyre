// name: std::vector::~vector_14137cf60  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14137cf60: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_14137cf60(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

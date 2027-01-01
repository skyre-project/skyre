// name: std::vector::~vector_1413dde10  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413dde10: destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_1413dde10(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

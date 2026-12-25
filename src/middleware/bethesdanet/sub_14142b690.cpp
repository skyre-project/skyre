// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block through the client library's allocator and empties the vector)
// Frees a vector's block; its items need no destructor.
#include "bnet_containers.h"

extern "C" void sub_14142b690(bnet::Vector<char>* self) {
    self->FreeBlock();
}

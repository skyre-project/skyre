// name: std::vector::~vector  // src: GUESS (confidence: high) (frees the block through the client library's allocator and empties the vector)
// Destroys a vector whose items need no destructor of their own.
#include "bnet_containers.h"

extern "C" void sub_14128b5b0(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

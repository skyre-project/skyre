// name: std::vector::_Tidy  // src: GUESS (confidence: high) (the runtime's step that frees a vector's storage, here with bnet's allocator)
// Frees the block of a vector whose elements need no destructor.
#include "bnet_containers.h"

extern "C" void sub_1412dd940(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

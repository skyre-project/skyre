// name: std::vector::~vector  // src: GUESS (confidence: high) (frees the block and leaves the vector empty; the items need no destructor)
// Destroys a vector whose items need no destructor. Retail has one copy for each type of item.
#include "bnet_containers.h"

extern "C" void sub_1414617e0(bnet::Vector<char>* self) noexcept {
    self->FreeBlock();
}

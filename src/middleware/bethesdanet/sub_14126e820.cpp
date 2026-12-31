// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the storage with bnet's allocator and empties the vector; items without a destructor)
// Frees the vector's storage, if it has any.
#include "bnet_support.h"

extern "C" void sub_14126e820(bnet::Vector<char>* vector) noexcept {
    vector->FreeBlock();
}

// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (frees the block through the library's allocator and clears the three pointers)
// Destroys a vector whose elements need no destructor; a null vector is allowed.
#include "bnet_containers.h"

extern "C" void sub_1412806d0(bnet::Vector<char>* vector) noexcept {
    if (vector)
        vector->FreeBlock();
}

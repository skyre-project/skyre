// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (frees the block through the library's allocator and clears the three pointers)
// Destroys a vector whose elements need no destructor.
#include "bnet_containers.h"

extern "C" void sub_141348e40(bnet::Vector<char>* vector) {
    vector->FreeBlock();
}

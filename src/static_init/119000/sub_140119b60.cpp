// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block with the large-block check of std::_Deallocate, clears the three pointers)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" long long sub_140119b60(msvc::Vector<void*>* self) {
    self->Tidy();
    return 0;
}

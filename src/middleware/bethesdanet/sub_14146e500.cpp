// name: FixedVector::resize  // src: GUESS (confidence: high) (its messages name the class FixedVector; new bytes are zeros, too many for the buffer go to the heap)
// Changes the size of a byte vector that keeps up to 4096 bytes inside itself.
#include "bnet_b_byte_vector.h"

extern "C" void sub_14146e500(bnet::SmallVector<char, 0x1000>* self, size_t size) {
    bnet::ResizeBytes(self, size);
}

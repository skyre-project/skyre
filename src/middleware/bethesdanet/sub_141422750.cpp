// name: FixedVector::resize  // src: GUESS (confidence: high) (its messages name the class FixedVector; new bytes are zeros, too many for the buffer go to the heap)
// Changes the size of a byte vector that keeps up to 8192 bytes inside itself.
#include "bnet_b_byte_vector.h"

extern "C" void sub_141422750(bnet::SmallVector<char, 0x2000>* self, size_t size) {
    bnet::ResizeBytes(self, size);
}

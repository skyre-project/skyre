// name: bnet::FixedVector::end  // src: GUESS (confidence: medium) (SBO container end-pointer accessor (16-byte elements))
// sub_1412fc3a0: SBO container end-pointer accessor (16-byte elements)
#include <stdint.h>

extern "C" void* sub_1412fc3a0(uint64_t* self /* src: GUESS (high) */) {
    uint64_t offset = self[7] << 4;
    uint64_t ptr = self[4];
    if (ptr == self[5])
        return (char*)self + offset + 0x40;
    return (char*)ptr + offset;
}

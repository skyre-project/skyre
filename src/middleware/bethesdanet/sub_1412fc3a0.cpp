// name: bnet::FixedVector::end  // src: GUESS (confidence: medium) (SBO container end-pointer accessor (16-byte elements))
// sub_1412fc3a0: SBO container end-pointer accessor (16-byte elements)
#include <stdint.h>

extern "C" void* sub_1412fc3a0(uint64_t* a1) {
    uint64_t offset = a1[7] << 4;
    uint64_t ptr = a1[4];
    if (ptr == a1[5])
        return (char*)a1 + offset + 0x40;
    return (char*)ptr + offset;
}

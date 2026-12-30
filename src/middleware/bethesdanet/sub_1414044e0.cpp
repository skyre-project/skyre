// name: bnet::FixedVector<unsigned int>::back  // src: GUESS (confidence: high) (returns pointer to back element of small-buffer-optimized 32-bit array)
// sub_1414044e0: returns pointer to back element of small-buffer-optimized 32-bit array
#include <stdint.h>

extern "C" uint64_t sub_1414044e0(const uint64_t* elements /* src: GUESS (medium) */) {
    uint64_t offset = elements[3] * 4;
    uint64_t data = elements[0];
    if (data != elements[1])
        return data + offset - 4;
    return (uint64_t)elements + offset + 0x1C;
}

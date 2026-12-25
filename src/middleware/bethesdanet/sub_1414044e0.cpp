// name: bnet::FixedVector<unsigned int>::back  // src: GUESS (confidence: high) (returns pointer to back element of small-buffer-optimized 32-bit array)
// sub_1414044e0: returns pointer to back element of small-buffer-optimized 32-bit array
#include <stdint.h>

extern "C" uint64_t sub_1414044e0(const uint64_t* a1) {
    uint64_t offset = a1[3] * 4;
    uint64_t data = a1[0];
    if (data != a1[1])
        return data + offset - 4;
    return (uint64_t)a1 + offset + 0x1C;
}

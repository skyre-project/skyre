// name: GEdgeAA::GetNumBytes  // src: GUESS (confidence: medium) (the memory that all paged arrays use)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes a weighted sum of 64-bit fields on a structure.
#include <stdint.h>

extern "C" uint64_t sub_140e99760(const uint64_t* self) {
    uint64_t pagedCount = self[0x9] * 5 + self[0x18];
    uint64_t pagedWords = (self[0x14] + pagedCount * 12 + self[0x10]) << 5;
    uint64_t halfWords = pagedWords + self[0x19] + self[0x15] + self[0x11] + self[0xA];
    return (self[0x1D] + halfWords * 2 + self[0xE]) << 2;
}

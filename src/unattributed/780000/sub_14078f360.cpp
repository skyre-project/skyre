// name: FindSmallestPositiveSlot  // src: GUESS (confidence: low) (no names in the packet; returns the index of the smallest positive float among 18 slots spaced 12 bytes apart from +0x0C)
// sub_14078f360: scans 18 float slots at offsets 0x0C, 0x18, ... 0xD8 (one every 12 bytes) and returns the index of the
// smallest one that is greater than zero; returns 18 when no slot is positive.

#include <cstdint>
#include <cstring>

namespace {
// Bit pattern of FLT_MAX (3.4028235e38f); used as the starting bound so any positive slot is smaller.
// src: GUESS (confidence: medium) (the decompiler's start value 3.4028235e38; the retail constant is not read)
__forceinline float LargestFloat() {
    const std::uint32_t bits = 0x7F7FFFFFu;
    float value;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}
}

extern "C" unsigned int sub_14078f360(void* p /* src: GUESS (high) */) {
    const float* values = (const float*)p;
    unsigned int result = 18;
    float smallest = LargestFloat();
    for (unsigned int slot = 0; slot < 18; ++slot) {
        const float value = values[3 + slot * 3];  // first float of each 12-byte record, starting at +0x0C
        if (value > 0.0f && value < smallest) {
            smallest = value;
            result = slot;
        }
    }
    return result;
}

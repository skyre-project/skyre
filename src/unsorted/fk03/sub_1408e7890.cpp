// name: ClearArrayElementRange  // src: GUESS (confidence: low) (zeroes fields at fixed offsets in 64-byte elements over a count from an indexed base)
// sub_1408e7890: zero-initializes fields of a range of 64-byte array elements
#include <stdint.h>
#include "skd_ints.h"

extern "C" void sub_1408e7890(u64* base /* src: GUESS (medium) */, uint32_t index /* src: GUESS (medium) */, uint32_t entries /* src: GUESS (medium) */) {
    uint64_t p = (static_cast<uint64_t>(index) << 6) + 0x18;
    if (entries) {
        p += *base;
        size_t count = entries;
        do {
            *reinterpret_cast<uint64_t*>(p - 0x8) = 0;
            *reinterpret_cast<uint32_t*>(p) = 0;
            *reinterpret_cast<uint64_t*>(p + 0x18) = 0;
            *reinterpret_cast<uint32_t*>(p + 0x20) = 0;
            p += 0x40;
            --count;
        } while (count);
    }
}

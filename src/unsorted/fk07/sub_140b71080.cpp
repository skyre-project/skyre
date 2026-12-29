// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (zeroes mask+1 24-byte slots, then masks count keeping only the top flag bit)
// sub_140b71080: clears 24-byte entries in a table and resets its count bits
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct Table {
    Entry* data;
    uint32_t countAndFlags;
    int32_t mask;
};
}

extern "C" void sub_140b71080(Table* slotMap /* src: GUESS (low) */) {
    int32_t n = slotMap->mask + 1;
    for (s64 i = 0; i < n; ++i) {
        slotMap->data[i].a = 0;
        slotMap->data[i].b = 0;
    }
    slotMap->countAndFlags &= 0x80000000u;
}

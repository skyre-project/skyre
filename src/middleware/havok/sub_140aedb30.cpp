// name: hkbGeneratorOutput_CountMaskedElements  // src: GUESS (confidence: medium) (sums the element counts of the tracks that have a valid mask (flags 6))
// sub_140aedb30: sums 16-bit field across 16-byte array entries matching flag mask 0x6
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    int16_t val;
    char pad[10];
    uint8_t flags;
    char pad2[3];
};

struct Header {
    int32_t unk0;
    int32_t count;
    int64_t unk8;
    Entry entries[1];
};
}  // namespace

extern "C" int sub_140aedb30(Header** pose /* src: GUESS (low) */) {
    Header* h = *pose;
    int sum = 0;
    int count = h->count;
    if (count > 0) {
        Entry* e = h->entries;
        u64 n = (uint32_t)count;
        do {
            if ((e->flags & 6) != 0)
                sum += e->val;
            ++e;
            --n;
        } while (n);
    }
    return sum;
}

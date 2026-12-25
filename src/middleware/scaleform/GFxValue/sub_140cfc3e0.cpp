// name: G_towlower  // src: GUESS (confidence: medium) (two-level bit table, then a binary search in 0x2A1 pairs of upper and lower case characters)
// sub_140cfc3e0: two-level bitmap check + binary search over 0x2A1 (key, value) word pairs
#include <stdint.h>

namespace {
struct Pair {
    uint16_t key;
    uint16_t val;
};
}

extern "C" uint16_t DAT_141a25b80[];
extern "C" Pair DAT_141a26900[];

extern "C" unsigned int sub_140cfc3e0(uint16_t c) {
    uint32_t v = DAT_141a25b80[(uint64_t)c >> 8];
    if (v != 0 && (v == 1 || ((DAT_141a25b80[v + ((c >> 4) & 0xF)] >> (c & 0xF)) & 1))) {
        intptr_t lo = 0;
        intptr_t count = 0x2A1;
        while (count > 0) {
            intptr_t half = count >> 1;
            intptr_t mid = half + lo;
            if (DAT_141a26900[mid].key < c) {
                lo = mid + 1;
                count += -1 - half;
            } else {
                count = half;
            }
        }
        return DAT_141a26900[lo].val;
    }
    return c;
}

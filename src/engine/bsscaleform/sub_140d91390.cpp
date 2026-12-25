// name: FindEntryByKeyTypeAndFlags  // src: GUESS (confidence: medium) (binary search on sorted 16-byte keys, then scans same-key run matching type and flag mask)
// Binary search + linear scan over 16-byte sorted entries for matching key, type, and flag mask.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry16 {
    int32_t f0;
    int32_t key;
    uint32_t mask;
    int32_t type;
};

struct Table16 {
    char pad[0x18];
    Entry16* data;
    int64_t count;
};
}

extern "C" Entry16* sub_140d91390(Table16* table /* src: GUESS (medium) */, int32_t key /* src: GUESS (medium) */, const uint8_t* flagsPtr /* src: GUESS (low) */, int32_t type /* src: GUESS (medium) */) {
    // Lower-bound search: first entry whose key is not less than the requested key.
    int64_t remaining = table->count;  // src: GUESS (medium)
    u64 lowerBound = 0;  // src: GUESS (medium)
    if (remaining > 0) {
        Entry16* base = table->data;
        do {
            s64 half = remaining >> 1;  // src: GUESS (high)
            u64 mid = (uint64_t)half + lowerBound;  // src: GUESS (high)
            if (base[mid].key - key >= 0) {
                remaining = half;
            } else {
                lowerBound = mid + 1;
                remaining += -1 - half;
            }
        } while (remaining > 0);
    }

    if (lowerBound >= (uint64_t)table->count)
        return nullptr;

    Entry16* base = table->data;
    Entry16* cur = &base[lowerBound];  // src: GUESS (medium)
    if (cur->key != key || cur == nullptr)
        return nullptr;

    // Advance through entries with the same key until type and flag mask match.
    while (cur->type != type || ((*flagsPtr) & cur->mask) != cur->mask) {
        int64_t idx = cur - base;  // src: GUESS (medium)
        if ((uint64_t)(idx + 1) >= (uint64_t)table->count)
            return nullptr;
        Entry16* prev = &base[idx];  // src: GUESS (medium)
        if (prev[1].key != cur->key)
            return nullptr;
        cur = prev + 1;
        if (cur == nullptr)
            return nullptr;
    }
    return cur;
}

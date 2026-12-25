// name: RangeTable::FindRange  // src: GUESS (confidence: low) (binary search over start/length entries, fills iterator {table, index}, returns it; caller is GFxTex)
// sub_140d92710: binary search in range table, populating result iterator {container, index}
#include <stdint.h>
#include "skd_ints.h"

namespace {

struct RangeEntry {
    int64_t start;
    int64_t length;
    int64_t value;
};

struct RangeTable {
    RangeEntry* data;
    uint64_t size;
};

struct RangeIter {
    RangeTable* table;
    int64_t index;
};

__forceinline int CompareEntry(const RangeEntry& e, int64_t key) {
    if (key >= e.start && key <= e.start + e.length - 1)
        return 0;
    if (key < e.start)
        return static_cast<int>(e.start) - static_cast<int>(key);
    return static_cast<int>(e.start) - 1 + static_cast<int>(e.length) - static_cast<int>(key);
}

}  // namespace

extern "C" RangeIter* sub_140d92710(RangeTable* a1, RangeIter* a2, s64 a3) {
    uint64_t count = a1->size;
    int64_t clamped = 0;
    u64 lo = 0;
    u64 last = count - 1;
    uint64_t hi = last;
    int64_t foundIdx;

    if (last != 0) {
        while (hi != static_cast<uint64_t>(-1)) {
            foundIdx = (hi + lo) >> 1;
            int cmp = CompareEntry(a1->data[foundIdx], a3);
            if (cmp == 0)
                goto finish;
            if (cmp >= 0)
                hi = foundIdx - 1;
            else
                lo = foundIdx + 1;
            if (lo >= hi)
                break;
        }
    }

    if (lo == hi && CompareEntry(a1->data[lo], a3) == 0) {
        foundIdx = lo;
    } else {
        foundIdx = -1;
    }

finish:
    if (foundIdx == -1) {
        a2->table = nullptr;
        a2->index = -1;
    } else {
        a2->table = a1;
        if (foundIdx >= 0) {
            clamped = foundIdx;
            if (static_cast<uint64_t>(foundIdx) >= count)
                clamped = last;
        }
        a2->index = clamped;
    }
    return a2;
}

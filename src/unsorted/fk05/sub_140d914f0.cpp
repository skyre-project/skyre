// name: GRangeDataArray::FindNearestRangeIndex  // src: GUESS (confidence: high) (binary search returning the range that contains the position or the last one before it)
// sub_140d914f0: binary/linear search for interval containing key in 24-byte-stride array
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct RangeEntry {
    int64_t start;
    int64_t len;
    int64_t pad;
};

struct RangeArray {
    RangeEntry* data;
    uint64_t size;
};

__forceinline int CompareEntry(const RangeEntry& e, int64_t key) {
    if (key >= e.start && key <= e.start + e.len - 1)
        return 0;
    if (key < e.start)
        return (int)(e.start - key);
    return (int)(e.start + e.len - 1 - key);
}
}  // namespace

extern "C" uint64_t sub_140d914f0(const RangeArray* arr, s64 key) {
    if (arr->size == 0)
        return 0;

    u64 lo = 0;
    u64 best = 0;
    uint64_t hi = arr->size - 1;
    if (hi != 0) {
        while (hi != ~0ull) {
            u64 mid = (lo + hi) >> 1;
            int cmp = CompareEntry(arr->data[mid], key);
            if (cmp == 0)
                return mid;
            if (cmp < 0) {
                best = lo;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
            if (lo >= hi)
                break;
        }
    }

    if (lo == hi) {
        if (CompareEntry(arr->data[lo], key) == 0)
            return lo;
    }

    while (best < hi) {
        if (CompareEntry(arr->data[best + 1], key) >= 0)
            break;
        ++best;
    }

    return best;
}

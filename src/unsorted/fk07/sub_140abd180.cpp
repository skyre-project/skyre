// name: FindRangeEntryForAddress  // src: GUESS (confidence: medium) (binary search over 0x20-byte entries, returns the entry whose start..start+size contains addr)
// sub_140abd180: binary search over 0x20-byte range entries for the entry containing `addr`
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct RangeEntry {
    uint64_t pad0;
    uint64_t size;
    uint64_t start;
    uint64_t pad18;
};

struct RangeArray {
    RangeEntry* data;
    int count;
};
}  // namespace

extern "C" RangeEntry* sub_140abd180(const RangeArray* arr, u64 addr) {
    RangeEntry* base = arr->data;
    int count = arr->count;
    while (count > 0) {
        int mid = count / 2;
        RangeEntry* entry = &base[mid];
        uint64_t start = entry->start;
        if (addr < start) {
            count = mid;
        } else {
            if (addr < start + entry->size)
                return entry;
            count += -1 - mid;
            base += mid + 1;
        }
    }
    return nullptr;
}

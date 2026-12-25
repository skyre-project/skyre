// name: hkMemoryTracker_FindRange  // src: GUESS (confidence: high) (binary search in a sorted table of {start, length, extra} for the range that holds an address)
// sub_140abd7b0: binary search of a sorted table of 24-byte {start, length, extra} ranges
#include "skd_ints.h"
// (data@0, count@8) for the range containing key a2; returns the entry or null.
struct RangeEnt {
    unsigned long long lo;
    unsigned long long len;
    unsigned long long extra;
};
struct RangeTab {
    RangeEnt* data;
    int count;
};

extern "C" RangeEnt* sub_140abd7b0(RangeTab* a1, u64 a2) {
    RangeEnt* base = a1->data;
    int n = a1->count;
    while (n > 0) {
        int h = n / 2;
        RangeEnt* e = &base[h];
        if (a2 < e->lo) {
            n = h;
        } else {
            if (a2 < e->lo + e->len)
                return e;
            n += -1 - h;
            base = &base[h + 1];
        }
    }
    return 0;
}

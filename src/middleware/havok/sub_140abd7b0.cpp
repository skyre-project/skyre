// name: hkMemoryTracker_FindRange  // src: GUESS (confidence: high) (binary search in a sorted table of {start, length, extra} for the range that holds an address)
// sub_140abd7b0: binary search of a sorted table of 24-byte {start, length, extra} ranges
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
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

extern "C" RangeEnt* sub_140abd7b0(RangeTab* ranges /* src: GUESS (low) */, u64 address /* src: GUESS (low) */) {
    RangeEnt* base = ranges->data;
    int n = ranges->count;
    while (n > 0) {
        int h = n / 2;
        RangeEnt* e = &base[h];
        if (address < e->lo) {
            n = h;
        } else {
            if (address < e->lo + e->len)
                return e;
            n += -1 - h;
            base = &base[h + 1];
        }
    }
    return 0;
}

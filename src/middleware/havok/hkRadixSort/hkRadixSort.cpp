// hkRadixSort: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkRadixSort.h
#include "types/hkRadixSort.h"
#include <string.h>
namespace {
struct SortData {  // hkRadixSort::SortData32
    unsigned key;
    unsigned userData;
};
constexpr int kDigits = 256;
constexpr int kPasses = 4;

__forceinline unsigned Digit(const SortData& item, int pass) { return ((const unsigned char*)&item.key)[pass]; }
}

// sub_140c53fd0  name: hkRadixSort::sort32  // src: HAVOK_SDK (declared in hkRadixSort.h: sorts by the whole key, with a buffer of the same size)
// Sorts items by a key of 32 bits, one byte after the other from the lowest. The count has to be a multiple of four.
// static
void hkRadixSort::sort32(void* data__p, int count, void* buffer__p) {
    SKD_FN(140c53fd0);
    SortData* data = (SortData*)data__p;
    SortData* buffer = (SortData*)buffer__p;
    unsigned histograms[kPasses][kDigits];
    memset(histograms, 0, sizeof(histograms));
    for (int i = 0; i < count; ++i)
        for (int pass = 0; pass < kPasses; ++pass) ++histograms[pass][Digit(data[i], pass)];

    // Where the next item with a digit goes, for each pass.
    SortData* places[kPasses][kDigits];
    for (int pass = 0; pass < kPasses; ++pass) {
        places[pass][0] = pass & 1 ? data : buffer;
        for (int digit = 0; digit < kDigits - 1; ++digit) places[pass][digit + 1] = places[pass][digit] + (int)histograms[pass][digit];
    }
    for (int pass = 0; pass < kPasses; ++pass) {
        const SortData* from = pass & 1 ? buffer : data;
        for (int i = 0; i < count; ++i) *places[pass][Digit(from[i], pass)]++ = from[i];
    }
}

// name: hk1AxisSweep::sortAabbs  // src: FO4_PDB (hk1AxisSweep::sortAabbs, matching code)
// Sorts boxes of whole numbers by where they begin along x. The array has to have room for a multiple of four.
#include "havok_temp_array.h"

namespace {
struct IntAabb {  // hk1AxisSweep::AabbInt
    unsigned low[3];
    unsigned key;
    unsigned high[3];
    unsigned unk1C;
};
struct SortKey {  // hkRadixSort::SortData32
    unsigned key;
    unsigned index;
};
}

extern "C" void hkRadixSort_sort32(SortKey* data, int count, SortKey* buffer);  // 140c53fd0: hkRadixSort::sort32

extern "C" void sub_140ca1330(IntAabb* boxes, int count) {
    const int keyCount = (count + 3) & ~3;
    const havok::TempArray<SortKey> keys(keyCount);
    for (int i = 0; i < keyCount; ++i) {
        keys[i].index = i;
        keys[i].key = boxes[i].low[0];
    }
    {
        const havok::TempArray<SortKey> buffer(keyCount);
        hkRadixSort_sort32(keys.items, keyCount, buffer.items);
    }
    const havok::TempArray<IntAabb> sorted(count);
    for (int i = 0; i < count; ++i) sorted[i] = boxes[keys[i].index];
    for (int i = 0; i < count; ++i) boxes[i] = sorted[i];
}

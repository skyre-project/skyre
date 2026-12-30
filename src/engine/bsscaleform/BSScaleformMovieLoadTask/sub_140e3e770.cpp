// name: IntervalMap::FindRangeIndex  // src: GUESS (confidence: medium) (binary search over 0x18-byte {start,count} entries, returns the index containing key or nearest prec)
// sub_140e3e770: binary search over an array of 0x18-byte ranges {start, count, ...}; returns the index
// of the range holding `key` (or the nearest preceding one).
#include "types/IntervalRangeArray.h"
#include "skd_ints.h"
#include "types/Struct_IntervalRangeArray_data_el.h"

namespace {
// Struct_140e3e770_entry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_140e3e770_entry {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (medium)
};
}
extern "C" unsigned long long sub_140e3e770(IntervalRangeArray* ranges /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */) {
    unsigned long long count = ranges->count;  // src: GUESS (medium)
    if (count == 0)
        return 0;

    unsigned long long lowIdx = 0;  // src: GUESS (medium)
    unsigned long long lastIdx = 0;  // src: GUESS (medium)
    unsigned long long highIdx = count - 1;  // src: GUESS (medium)

    // Binary search; a comparison of 0 means the key is inside the range.
    if (highIdx != 0 && highIdx != 0xFFFFFFFFFFFFFFFFull) {
        do {
            unsigned long long midIdx = (highIdx + lowIdx) >> 1;  // src: GUESS (medium)
            long long* entry = (long long*)&((Struct_IntervalRangeArray_data_el*)ranges->data)[midIdx];  // src: GUESS (medium)
            long long entryStart = entry[0];  // src: GUESS (medium)
            int cmp;  // src: GUESS (medium)
            if (key < entryStart) {
                cmp = (unsigned)entryStart - (unsigned)key;
            } else {
                if (key <= entryStart - 1 + ((Struct_140e3e770_entry*)entry)->length)
                    return midIdx;  // src: GUESS (low)
                cmp = (unsigned)entryStart - 1u + ((unsigned)((Struct_140e3e770_entry*)entry)->length - (unsigned)key);
            }
            if (cmp == 0)
                return midIdx;  // src: GUESS (low)
            if (cmp < 0) {
                lastIdx = lowIdx;
                lowIdx = midIdx + 1;
            } else {
                highIdx = midIdx - 1;
            }
        } while (lowIdx < highIdx);
    }

    if (lowIdx == highIdx) {
        long long* entry = (long long*)&((Struct_IntervalRangeArray_data_el*)ranges->data)[lowIdx];  // src: GUESS (medium)
        long long entryStart = entry[0];  // src: GUESS (medium)
        int cmp;  // src: GUESS (medium)
        if (key < entryStart) {
            cmp = (unsigned)entryStart - (unsigned)key;
        } else {
            if (key <= entryStart - 1 + ((Struct_140e3e770_entry*)entry)->length)
                return lowIdx;  // src: GUESS (low)
            cmp = (unsigned)entryStart - 1u + ((unsigned)((Struct_140e3e770_entry*)entry)->length - (unsigned)key);
        }
        if (cmp == 0)
            return lowIdx;  // src: GUESS (low)
    }

    // Fall back to the nearest preceding range.
    while (lastIdx < highIdx) {
        long long* entry = (long long*)&((Struct_IntervalRangeArray_data_el*)ranges->data)[(lastIdx + 1)];  // src: GUESS (medium)
        long long entryStart = entry[0];  // src: GUESS (medium)
        int cmp;  // src: GUESS (medium)
        if (key < entryStart) {
            cmp = (unsigned)entryStart - (unsigned)key;
        } else {
            if (key <= entryStart - 1 + ((Struct_140e3e770_entry*)entry)->length)
                return lastIdx;  // src: GUESS (low)
            cmp = (unsigned)entryStart - 1u + ((unsigned)((Struct_140e3e770_entry*)entry)->length - (unsigned)key);
        }
        if (cmp >= 0)
            return lastIdx;  // src: GUESS (low)
        ++lastIdx;
    }
    return lastIdx;  // src: GUESS (low)
}

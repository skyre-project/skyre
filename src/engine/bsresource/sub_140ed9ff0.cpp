// name: BSResource::CacheDrive::Task::SortOps  // src: FO4_PDB (BSResource::CacheDrive::Task::SortOps, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.9; callees same 0, other 0)
#include "skd_ints.h"

namespace {
// Struct_140ed9ff0_leftItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9ff0_leftItem {
    unsigned char _pad_0[0x40];
    unsigned int sortKey;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed9ff0_leftItem) == 0x44, "Struct_140ed9ff0_leftItem layout");
}

namespace {
// Struct_140ed9ff0_rightItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9ff0_rightItem {
    unsigned char _pad_0[0x40];
    unsigned int sortKey;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed9ff0_rightItem) == 0x44, "Struct_140ed9ff0_rightItem layout");
}
// sub_140ed9ff0: recursive partition/quicksort step over a pointer array (key at +0x40, count at a1+0x10)

namespace {
// Struct_140ed9ff0_items: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed9ff0_items {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ed9ff0_items) == 0x18, "Struct_140ed9ff0_items layout");
}
extern "C" void sub_140ed9ff0(Struct_140ed9ff0_items* items /* src: GUESS (medium) */, __int64 unused /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */);

extern "C" void sub_140ed9ff0(Struct_140ed9ff0_items* items /* src: GUESS (medium) */, __int64 unused /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    unsigned int i;  // src: GUESS (medium)
    __int64 data;  // src: GUESS (medium)
    unsigned int left;  // src: GUESS (medium)
    unsigned int right;  // src: GUESS (medium)
    __int64 slotOffset;  // src: GUESS (medium)
    s64* pivotSlot;  // src: GUESS (medium)
    unsigned int pivotKey;  // src: GUESS (medium)
    Struct_140ed9ff0_rightItem* rightItem;  // src: GUESS (medium)
    __int64 swapTmp;  // src: GUESS (medium)
    s64* rightSlot;  // src: GUESS (medium)
    Struct_140ed9ff0_leftItem* leftItem;  // src: GUESS (medium)
    if (lo < hi) {
        i = lo;
        do {
            data = items->entries;
            left = i;
            right = hi;
            slotOffset = 8LL * i;
            pivotSlot = (s64*)(slotOffset + items->entries);
            if (i < hi) {
                while (1) {
                    data = items->entries;
                    pivotKey = *(unsigned int*)(*pivotSlot + 0x40);
                    // Scan from the right for an item with key <= pivot.
                    while (1) {
                        rightItem = (Struct_140ed9ff0_rightItem*)*(__int64*)(data + 8LL * right);
                        if (rightItem->sortKey <= pivotKey)
                            break;
                        if (left >= --right)
                            goto LABEL_7;
                    }
                    // Scan from the left for an item with key > pivot.
                    while (1) {
                        leftItem = (Struct_140ed9ff0_leftItem*)*(__int64*)(data + 8LL * left);
                        if (leftItem->sortKey > pivotKey)
                            break;
                        if (++left >= right)
                            goto LABEL_7;
                    }
                    *(__int64*)(data + 8LL * left) = (__int64)rightItem;
                    *(__int64*)(data + 8LL * right) = (__int64)leftItem;
                }
            }
        LABEL_7:
            // Move the pivot into its final slot.
            swapTmp = *(__int64*)(slotOffset + data);
            rightSlot = (s64*)(data + 8LL * right);
            *(__int64*)(slotOffset + data) = *rightSlot;
            *rightSlot = swapTmp;
            // Recurse on the left partition before continuing with the right one.
            if (right)
                sub_140ed9ff0(items, unused, i, right - 1);
            if (right >= items->count - 1)
                break;
            i = right + 1;
        } while (right + 1 < hi);
    }
}

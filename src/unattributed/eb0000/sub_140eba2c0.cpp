// name: QuickSortHashArray  // src: LE_MAP (?QuickSortHashArray@@YAXPAPAVBSHash@@HH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
// sub_140eba2c0: recursive quicksort partition over a pointer array keyed by *ptr (first qword).

namespace {
struct Struct_140eba2c0_rItem;
}

namespace {
// Struct_140eba2c0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eba2c0_slotPtr {
    Struct_140eba2c0_rItem* rItem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eba2c0_slotPtr) == 0x8, "Struct_140eba2c0_slotPtr layout");
}
extern "C" void sub_140eba2c0(char* array /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */);

extern "C" void sub_140eba2c0(char* array /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */) {
    int left = lo;  // src: GUESS (medium)
    s64 slot = lo;  // src: GUESS (medium)
    s64 right = hi;  // src: GUESS (medium)
    u64* pivot;  // src: GUESS (medium)
    unsigned long long* rItem;  // src: GUESS (medium)
    u64* lItem;  // src: GUESS (medium)
    Struct_140eba2c0_slotPtr* slotPtr;  // src: GUESS (medium)
    int start;  // src: GUESS (medium)
    int rIdx32;  // src: GUESS (medium)
    s64 r;  // src: GUESS (medium)
    unsigned long long pivotKey;  // src: GUESS (medium)
    // Partition around the pivot, recurse on the left range and loop on the right.
    while (1) {
        pivot = *(unsigned long long**)(array + 8 * slot);
        slotPtr = (Struct_140eba2c0_slotPtr*)(array + 8 * slot);
        start = left;
        if (left < (int)right) {
            r = right;
            rIdx32 = right;
            do {
                while (1) {
                    rItem = *(unsigned long long**)(array + 8 * r);
                    if (*rItem < *pivot || slot >= r)
                        break;
                    --rIdx32;
                    --r;
                }
                if (left != rIdx32) {
                    ++left;
                    *(unsigned long long**)&slotPtr->rItem = rItem;
                    ++slot;
                }
                pivotKey = *pivot;
                while (1) {
                    lItem = *(unsigned long long**)(array + 8 * slot);
                    slotPtr = (Struct_140eba2c0_slotPtr*)(array + 8 * slot);
                    if (*lItem >= pivotKey && *lItem > pivotKey)
                        break;
                    if (slot >= r)
                        break;
                    ++left;
                    ++slot;
                }
                if (left == rIdx32)
                    break;
                *(unsigned long long**)(array + 8 * r) = lItem;
                --rIdx32;
                --r;
            } while (left < rIdx32);
        }
        *(unsigned long long**)(array + 8 * slot) = pivot;
        if (start < left)
            sub_140eba2c0(array, start, left - 1);
        if (right <= slot)
            break;
        ++left;
        ++slot;
    }
}

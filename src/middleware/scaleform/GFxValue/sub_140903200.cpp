// name: ItemList_QuickSort  // src: GUESS (confidence: medium) (quick sort of the item pointers with the comparison sub_140940190)
// Recursive quicksort of a pointer array (base at *a1, count at +0x10); comparator sub_140940190.
// Pivot is the address of element lo (compared by address into the array).
#include "skd_ints.h"

namespace {
// Struct_140903200_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140903200_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140903200_a1) == 0x18, "Struct_140903200_a1 layout");
}
extern "C" int sub_140940190(long long ctx, long long a, long long b);

extern "C" void sub_140903200(Struct_140903200_a1* items /* src: GUESS (low) */, s64 ascending /* src: GUESS (medium) */, unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        unsigned int i = lo;
        unsigned int j = hi;
        s64 pivot = items->entries + 8LL * lo;
        while (i < j) {
            if (sub_140940190(ascending, items->entries + 8LL * j, pivot) <= 0) {
                if (sub_140940190(ascending, items->entries + 8LL * i, pivot) <= 0) {
                    ++i;
                    continue;
                }
                s64 t = ((long long*)items->entries)[i];
                ((long long*)items->entries)[i] = ((long long*)items->entries)[j];
                ((long long*)items->entries)[j] = t;
            } else {
                --j;
            }
        }
        s64 t = ((long long*)items->entries)[lo];
        ((long long*)items->entries)[lo] = ((long long*)items->entries)[j];
        ((long long*)items->entries)[j] = t;
        if (j) sub_140903200(items, ascending, lo, j - 1);
        if (j >= items->entryCount - 1) break;
        lo = j + 1;
    }
}

// name: ItemList_QuickSort  // src: GUESS (confidence: medium) (quick sort of the item pointers with the comparison sub_140940190)
// Recursive quicksort of a pointer array (base at *a1, count at +0x10); comparator sub_140940190.
// Pivot is the address of element lo (compared by address into the array).
#include "skd_ints.h"

namespace {
// Struct_140903200_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140903200_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140903200_a1) == 0x18, "Struct_140903200_a1 layout");
}
extern "C" int sub_140940190(long long ctx, long long a, long long b);

extern "C" void sub_140903200(Struct_140903200_a1* a1, s64 a2, unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        unsigned int i = lo;
        unsigned int j = hi;
        s64 pivot = a1->unk00 + 8LL * lo;
        while (i < j) {
            if (sub_140940190(a2, a1->unk00 + 8LL * j, pivot) <= 0) {
                if (sub_140940190(a2, a1->unk00 + 8LL * i, pivot) <= 0) {
                    ++i;
                    continue;
                }
                s64 t = ((long long*)a1->unk00)[i];
                ((long long*)a1->unk00)[i] = ((long long*)a1->unk00)[j];
                ((long long*)a1->unk00)[j] = t;
            } else {
                --j;
            }
        }
        s64 t = ((long long*)a1->unk00)[lo];
        ((long long*)a1->unk00)[lo] = ((long long*)a1->unk00)[j];
        ((long long*)a1->unk00)[j] = t;
        if (j) sub_140903200(a1, a2, lo, j - 1);
        if (j >= a1->unk10 - 1) break;
        lo = j + 1;
    }
}

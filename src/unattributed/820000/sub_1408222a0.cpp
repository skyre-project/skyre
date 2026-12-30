// name: QuickSortEntriesDescending  // src: GUESS (confidence: medium) (recursive quicksort on 0x20-byte entries keyed by float at +0, pivot-first, descending, with swaps v)
// sub_1408222a0 -- quicksort of the 0x20-byte entries [lo, hi] of the array at a1 (data +8, size +0x18), descending by
// the float at +0 (pivot = the first entry; elements are exchanged with sub_140ce0f40 through a 0x20-byte temporary);
// the left part recurses, the right part loops. `cmp` (a2) is passed through unused. An unwritten trap stub until
// 2026-11-12 (melee fight, attacknpc.txt).

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140beb790_unk00_el {
    unsigned char unk00[0x20];  // 00
};
}

// Opaque_1408222a0_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408222a0_cmp;

namespace {
// Struct_1408222a0_leftEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408222a0_leftEntry {
    float pivotKey;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1408222a0_leftEntry) == 0x8, "Struct_1408222a0_leftEntry layout");
}

namespace {
// Struct_1408222a0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408222a0_entries {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408222a0_entries) == 0x20, "Struct_1408222a0_entries layout");
}
extern "C" void MemSwapViaTemp(void* a, void* b, void* tmp, unsigned int size);  // 140ce0f40

extern "C" void sub_1408222a0(Struct_1408222a0_entries* entries /* src: GUESS (medium) */, Opaque_1408222a0_cmp* cmp /* src: GUESS (low) */,
                              unsigned lo, unsigned hi) {
    if (lo >= hi)
        return;
    do {
        char* base = (char*)entries->entries;  // src: GUESS (medium)
        unsigned left = lo;  // src: GUESS (medium)
        unsigned right = hi;  // src: GUESS (medium)
        Struct_1408222a0_leftEntry* pivotEntry = (Struct_1408222a0_leftEntry*)&((Struct_140beb790_unk00_el*)base)[lo];  // src: GUESS (medium)
        if (lo < hi) {
            for (;;) {
                base = (char*)entries->entries;
                float pivotKey = pivotEntry->pivotKey;  // src: GUESS (medium)
                Struct_1408222a0_leftEntry* rightEntry;  // src: GUESS (medium)
                for (;;) {
                    rightEntry = (Struct_1408222a0_leftEntry*)&((Struct_140beb790_unk00_el*)base)[right];
                    if (pivotKey >= rightEntry->pivotKey)
                        break;
                    if (left >= --right)
                        goto partitioned;
                }
                Struct_1408222a0_leftEntry* leftEntry;  // src: GUESS (medium)
                for (;;) {
                    leftEntry = (Struct_1408222a0_leftEntry*)&((Struct_140beb790_unk00_el*)base)[left];
                    if (!(pivotKey >= leftEntry->pivotKey))
                        break;
                    if (++left >= right)
                        goto partitioned;
                }
                char swapTmp[0x20];  // src: GUESS (low)
                MemSwapViaTemp(leftEntry, rightEntry, swapTmp, 0x20);
            }
        }
    partitioned:
        char pivotTmp[0x20];  // src: GUESS (low)
        MemSwapViaTemp((char*)&((Struct_140beb790_unk00_el*)base)[lo], (char*)&((Struct_140beb790_unk00_el*)base)[right], pivotTmp, 0x20);
        if (right)
            sub_1408222a0(entries, cmp, lo, right - 1);
        if (right >= entries->count - 1)
            return;
        lo = right + 1;
    } while (lo < hi);
}

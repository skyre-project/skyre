// name: QuickSortRecords  // src: GUESS (confidence: medium) (recursive Hoare-style partition over 24-byte records with comparator callback and swap helper)
// sub_1404d65d0: recursive quicksort over 24-byte records (base pointer at a1[0], count dword at a1+0x10),
// comparator a2(rec, pivot) > 0 means "greater"; records exchanged via sub_140ce0f40 with a scratch buffer.
#include <stdint.h>

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140beb790_unk00_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404d65d0_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d65d0_records {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d65d0_records) == 0x18, "Struct_1404d65d0_records layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" void sub_1404d65d0(Struct_1404d65d0_records* records /* src: GUESS (medium) */, int (*compare)(long long, long long) /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned rangeEnd = hi;  // src: GUESS (medium)
        unsigned left = lo;  // src: GUESS (medium)
        do {
            long long base = records->entries;  // src: GUESS (medium)
            unsigned i = left;  // src: GUESS (medium)
            unsigned j = rangeEnd;  // src: GUESS (medium)
            long long pivotOff = 0x18LL * left;  // src: GUESS (medium)
            long long pivot = records->entries + pivotOff;  // src: GUESS (medium)
            if (left < rangeEnd) {
                do {
                    long long offJ, offI;  // src: GUESS (low)
                    while (1) {
                        offJ = 0x18LL * j;
                        if (compare(offJ + records->entries, pivot) > 0)
                            break;
                        while (1) {
                            offI = 0x18LL * i;
                            if (compare(offI + records->entries, pivot) > 0)
                                break;
                            if (++i >= j)
                                goto LABEL_6;
                        }
                        char tmp1[24];
                        MemSwapViaTemp((void*)(records->entries + offI), (void*)(records->entries + offJ), tmp1, 0x18u);
                    }
                    --j;
                } while (i < j);
            LABEL_6:
                base = records->entries;
                rangeEnd = hi;
            }
            char tmp2[32];
            MemSwapViaTemp((void*)(base + pivotOff), (void*)&((Struct_140beb790_unk00_el*)base)[j], tmp2, 0x18u);
            if (j)
                sub_1404d65d0(records, compare, left, j - 1);
            if (j >= records->count - 1)
                break;
            left = j + 1;
        } while (left < rangeEnd);
    }
}

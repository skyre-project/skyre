// name: G_InsertionSort<GArrayPagedLH_POD<GTessellator::BaseLineType>>  // src: GUESS (confidence: low) (insertion sort of 12-byte records in pages of 64 with a comparison function)
// Chunked-array insertion sort (12-byte {double,int} records, 64 per chunk), comparator-driven.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e8bc90_hi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8bc90_hi {
    double sortKey;                       // 00  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e8bc90_hi) == 0x10, "Struct_140e8bc90_hi layout");
}

namespace {
// Struct_140e8bc90_lo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8bc90_lo {
    double sortKey;                       // 00  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e8bc90_lo) == 0x10, "Struct_140e8bc90_lo layout");
}

namespace {
__forceinline char* chunk_elem(long long* a1, unsigned long long i) {
    char** chunks = (char**)a1[3];
    return chunks[i >> 6] + (i & 0x3F) * 12;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e8bc90(long long* table /* src: GUESS (medium) */, unsigned char (*lessFn /* src: GUESS (medium) */)(void*, void*)) {
    long long count = table[0];
    long long v3 = 0;
    for (long long i = 1; i < count; ++i) {
        if (lessFn(chunk_elem(table, v3 + 1), chunk_elem(table, v3))) {
            do {
                unsigned long long savedSlot = v3;
                Struct_140e8bc90_lo* lo = (Struct_140e8bc90_lo*)chunk_elem(table, v3);
                Struct_140e8bc90_hi* hi = (Struct_140e8bc90_hi*)chunk_elem(table, v3 + 1);
                double kd = hi->sortKey;
                int kt = hi->unk08;
                hi->sortKey = lo->sortKey;
                hi->unk08 = lo->unk08;
                lo->sortKey = kd;
                lo->unk08 = kt;
                if (v3 <= 0)
                    break;
                --v3;
                (void)savedSlot;
            } while (lessFn(chunk_elem(table, v3 + 1), chunk_elem(table, v3)));
        }
        v3 = i;
    }
}

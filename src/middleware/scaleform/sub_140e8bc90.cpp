// name: G_InsertionSort<GArrayPagedLH_POD<GTessellator::BaseLineType>>  // src: GUESS (confidence: low) (insertion sort of 12-byte records in pages of 64 with a comparison function)
// Chunked-array insertion sort (12-byte {double,int} records, 64 per chunk), comparator-driven.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e8bc90_hi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8bc90_hi {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e8bc90_hi) == 0x10, "Struct_140e8bc90_hi layout");
}

namespace {
// Struct_140e8bc90_lo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8bc90_lo {
    double unk00;                       // 00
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

extern "C" void sub_140e8bc90(long long* a1, unsigned char (*a2)(void*, void*)) {
    long long v2 = a1[0];
    long long v3 = 0;
    for (long long i = 1; i < v2; ++i) {
        if (a2(chunk_elem(a1, v3 + 1), chunk_elem(a1, v3))) {
            do {
                unsigned long long v10 = v3;
                Struct_140e8bc90_lo* lo = (Struct_140e8bc90_lo*)chunk_elem(a1, v3);
                Struct_140e8bc90_hi* hi = (Struct_140e8bc90_hi*)chunk_elem(a1, v3 + 1);
                double kd = hi->unk00;
                int kt = hi->unk08;
                hi->unk00 = lo->unk00;
                hi->unk08 = lo->unk08;
                lo->unk00 = kd;
                lo->unk08 = kt;
                if (v3 <= 0)
                    break;
                --v3;
                (void)v10;
            } while (a2(chunk_elem(a1, v3 + 1), chunk_elem(a1, v3)));
        }
        v3 = i;
    }
}

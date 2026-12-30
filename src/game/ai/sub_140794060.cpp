// name: QuickSortRecordsByDistance  // src: GUESS (confidence: medium) (recursive quicksort on 0x30-byte records keyed by float at +0x2c; caller is CollectNearbyRecords)
// sub_140794060 -- quicksort partition over 0x30-byte records at *(container+8), float key at +0x2c, ascending
//   range [first, last]. Pivot is the record at first; after partitioning it is swapped (through a 0x30-byte
//   temp, sub_140ce0f40) into place at j, the left range [first, j-1] is recursed and the loop continues on
//   the right range [j+1, last]. ctx is only forwarded to the recursion.
#include <stdint.h>

namespace {
// Struct_140beb790_unk00_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140beb790_unk00_el {
    unsigned char unk00[0x30];  // 00
};
}

// Opaque_140794060_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140794060_ctx;

namespace {
// Struct_140794060_pi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140794060_pi {
    unsigned char _pad_0[0x2C];
    float sortKey;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140794060_pi) == 0x30, "Struct_140794060_pi layout");
}

namespace {
// Struct_140794060_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140794060_container {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140794060_container) == 0x20, "Struct_140794060_container layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" void sub_140794060(Struct_140794060_container* container /* src: GUESS (medium) */, Opaque_140794060_ctx* ctx /* src: GUESS (high) */, unsigned first /* src: GUESS (medium) */, unsigned last /* src: GUESS (medium) */) {
    char tmp1[0x30];  // src: GUESS (medium) swap temp for the inner exchange
    char tmp2[0x30];  // src: GUESS (medium) swap temp for the pivot placement
    if (first >= last)
        return;
    unsigned start = first;  // src: GUESS (medium) left edge of the current range
    for (;;) {
        char* base = (char*)container->entries;  // src: GUESS (medium) record array base
        unsigned i = start;  // src: GUESS (medium) left scan index
        unsigned j = last;  // src: GUESS (medium) right scan index
        if (start < last) {
            Struct_140794060_pi* pivot = (Struct_140794060_pi*)&((Struct_140beb790_unk00_el*)base)[start];  // src: GUESS (medium) pivot record
            for (;;) {
                base = (char*)container->entries;
                float key = pivot->sortKey;  // src: GUESS (medium) pivot distance key
                Struct_140794060_pi* pj;  // src: GUESS (medium) right candidate record
                for (;;) {
                    pj = (Struct_140794060_pi*)&((Struct_140beb790_unk00_el*)base)[j];
                    if (key >= pj->sortKey)
                        break;
                    --j;
                    if (i >= j)
                        goto done;
                }
                Struct_140794060_pi* pi;  // src: GUESS (medium) left candidate record
                for (;;) {
                    pi = (Struct_140794060_pi*)&((Struct_140beb790_unk00_el*)base)[i];
                    if (!(key >= pi->sortKey))
                        break;
                    ++i;
                    if (i >= j)
                        goto done;
                }
                MemSwapViaTemp(pi, pj, tmp1, 0x30);
            }
        }
    done:
        MemSwapViaTemp((char*)&((Struct_140beb790_unk00_el*)base)[start], (char*)&((Struct_140beb790_unk00_el*)base)[j], tmp2, 0x30);
        if (j)
            sub_140794060(container, ctx, start, j - 1);
        if (j >= (unsigned)(container->count - 1))
            break;
        start = j + 1;
        if (!(start < last))
            break;
    }
}

// name: QuickSortPartition  // src: GUESS (confidence: medium) (Hoare partition over 0x10-byte pairs, pivot at lo, swaps via sub_140ce0f40, returns split index)
// sub_14018d3c0 -- Hoare partition of a BSTArray of 0x10-byte <u64,u64> records (self is the
// array header: heap data at *(self+2) unless the inline-storage bit is set). Pivot is
// elem[lo]; compare key-at-+8 then key-at-+0; swap out-of-order pairs via sub_140ce0f40;
// finally drop the pivot at the split and return it.
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"

namespace {
// Struct_14018d3c0_pivot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018d3c0_pivot {
    unsigned long long secondaryKey;           // 00  src: GUESS (medium)
    unsigned long long primaryKey;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018d3c0_pivot) == 0x10, "Struct_14018d3c0_pivot layout");
}

extern "C" void MemSwapViaTemp(void*, void*, void*, unsigned long long);  // 140ce0f40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14018d3c0(int* self /* src: GUESS (medium) BSTArray header */, void* /*unused*/, unsigned lo, unsigned hi) {
    int* inl = self + 2;  // src: GUESS (medium) inline storage base
    u64 li = lo;  // src: GUESS (medium) lo widened for indexing
    int* data = inl;  // src: GUESS (medium) element base, heap or inline
    if (0 <= *self) data = *(int**)inl;
    Struct_14018d3c0_pivot* pivot = (Struct_14018d3c0_pivot*)(data + li * 4);  // src: GUESS (medium) pivot = elem[lo]
    u64 j = li;  // src: GUESS (medium) left scan index
    char pivotBuf[16];  // src: GUESS (low) temp for swap

    if (hi <= lo) {
        if (0 <= *self) inl = *(int**)inl;
        MemSwapViaTemp(inl + li * 4, inl + (unsigned long long)hi * 4, pivotBuf, 0x10);
        return hi;
    }

    do {
        int flag = *self;  // src: GUESS (medium) inline-storage bit snapshot
        unsigned long long pk = pivot->primaryKey;  // src: GUESS (medium) pivot key at +8

        while (true) {
            // scan right: stop when elem[hi] is not greater than pivot
            data = inl;
            if (0 <= flag) data = *(int**)inl;
            unsigned long long k = *(unsigned long long*)(data + (unsigned long long)hi * 4 + 2);  // src: GUESS (medium) key at +8
            bool lt = k < pk;  // src: GUESS (medium) primary compare
            bool eq = false;  // src: GUESS (medium) primary tie flag
            if (k == pk) {
                unsigned long long pivotLow = *(unsigned long long*)(data + (unsigned long long)hi * 4);  // src: GUESS (medium) secondary key at +0
                lt = pivotLow < pivot->secondaryKey;
                eq = pivotLow == pivot->secondaryKey;
            }
            if (lt || eq) break;
            hi = hi - 1;
            if (hi <= (unsigned)j) goto done;
        }

        while (true) {
            // scan left: stop when elem[j] is not less than pivot
            data = inl;
            if (0 <= flag) data = *(int**)inl;
            bool lt = *(unsigned long long*)(data + j * 4 + 2) < pk;  // src: GUESS (medium) primary compare
            bool eq = false;  // src: GUESS (medium) primary tie flag
            if (*(unsigned long long*)(data + j * 4 + 2) == pk) {
                lt = *(unsigned long long*)(data + j * 4) < pivot->secondaryKey;
                eq = *(unsigned long long*)(data + j * 4) == pivot->secondaryKey;
            }
            if (!lt && !eq) break;
            unsigned jn = (int)j + 1;  // src: GUESS (medium) next left index
            j = jn;
            if (hi <= jn) goto done;
        }

        // swap out-of-order pair at j and hi
        data = inl;
        if (0 <= flag) data = *(int**)inl;
        MemSwapViaTemp(data + j * 4, data + (unsigned long long)hi * 4, pivotBuf, 0x10);
    } while (true);

done:
    // place pivot at the split point
    if (0 <= *self) inl = *(int**)inl;
    MemSwapViaTemp(inl + li * 4, inl + (unsigned long long)hi * 4, pivotBuf, 0x10);
    return hi;
}

// name: BSTArray<BSPathingAvoidNode,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBSPathingAvoidNode@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407bb940: resize element array (elem size 0x24) to a2 entries, zero-filling new slots; returns success.
#include "types/Struct_1407bb900.h"
#include "skd_ints.h"

namespace {
// Struct_1407bb940_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bb940_elem_2 {
    unsigned char _pad_0[0x24];
    unsigned char nextRecord[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bb940_elem_2) == 0x28, "Struct_1407bb940_elem_2 layout");
}

namespace {
// Struct_1407bb940_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bb940_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1407bb940_elem) == 0x18, "Struct_1407bb940_elem layout");
}

// Opaque_1407bb940_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407bb940_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_bb900(void* arr, int idx, unsigned int cnt);  // 1407bb900

// Array header layout: +0x0 data pointer, +0x8 capacity, +0x10 element count.
extern "C" bool sub_1407bb940(Opaque_1407bb940_arr* arr, unsigned newCount /* src: GUESS (medium) */) {
    Struct_1407bb900* self = (Struct_1407bb900*)arr;  // src: GUESS (high) array header viewed as raw bytes
    unsigned want = newCount;  // src: GUESS (medium) copy of the requested size
    bool ok = true;  // src: GUESS (medium) success flag, true when no growth fails
    unsigned count;  // src: GUESS (high) current element count (+0x10)
    unsigned cap;  // src: GUESS (high) current capacity (+0x8)
    if (newCount == 0)
        goto done;
    count = self->count;
    if (newCount == count)
        goto done;
    cap = self->unk08;
    if (newCount > cap) {
        // Grow the buffer; reallocate-and-copy when one already exists.
        if (cap)
            ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, count, 0, 0, 0x24);
        else
            ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x24);
        if (!ok)
            return false;
        BSTArray_ConstructDefaultItems_bb900(arr, self->count, want - self->count);
        goto done;
    }
    if (newCount < count)
        goto done;
    {
        // Zero-fill the newly added slots.
        u64 k = newCount - count;  // src: GUESS (medium) number of new slots
        Struct_1407bb940_elem* elem = (Struct_1407bb940_elem*)((unsigned char*)(self->records) + (unsigned long long)count * 0x24);  // src: GUESS (medium) current slot pointer
        if (k != 0) {
            do {
                *(unsigned*)elem = 0;
                *(unsigned long long*)elem->unk04 = 0;
                *(unsigned long long*)elem->unk0C = 0;
                elem->unk14 = 0;
                elem = (Struct_1407bb940_elem*)((Struct_1407bb940_elem_2*)elem)->nextRecord;
            } while (--k);
        }
    }
done:
    self->count = want;
    return ok;
}

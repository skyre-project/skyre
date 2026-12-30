// name: HeapArray<UidItem>::insert  // src: FO4_PDB (order: between 140c745e0 and 140c74fa0; bytes alike, no other candidate close, callees or strings agree; FO4 size 185, here 177)
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c74e60_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c74e60_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c74e60_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c74e60_p {
    unsigned char _pad_0[0x8];
    int key;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c74e60_p) == 0x10, "Struct_140c74e60_p layout");
}

namespace {
// Struct_140c74e60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c74e60_a2 {
    unsigned char _pad_0[0x8];
    int key;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c74e60_a2) == 0xC, "Struct_140c74e60_a2 layout");
}

struct ArrData;

namespace {
struct Arr {
    char* data;
    int count;
    int flags;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkArrayBase_UidItem_insertAt_746a0(void* a1, void* alloc, int idx, void* a2);  // 140c746a0

}  // namespace
extern "C" void* sub_140c74e60(Arr* a, Struct_140c74e60_a2* newEntry /* src: GUESS (medium) */) {
    long long n = a->count;
    int idx = 0;
    char* result = 0;
    if (n > 0) {
        int key = newEntry->key;
        Struct_140c74e60_p* p = (Struct_140c74e60_p*)a->data;
        long long i = 0;
        do {
            if (key < p->key)
                return hkArrayBase_UidItem_insertAt_746a0(a, hkContainerHeapAllocator_s_alloc, idx, newEntry);
            ++idx;
            ++i;
            ++p;
        } while (i < n);
    }
    if (a->count == (a->flags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)a, 16);
    result = (char*)&((Struct_140c74e60_data_el*)a->data)[(long long)a->count];
    if (result)
        *(__m128i*)result = *(__m128i*)newEntry;
    ++a->count;
    return result;
}

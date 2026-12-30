// name: GSwitchFormatter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops the texts of its table, frees the table and, with bit 0 of the flags, the object)
// Teardown of object with vtable at +0 and 0x28-byte element array at +0x20; optionally frees self (size 0x48).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2d290.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d70a40_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d70a40_p {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d70a40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d70a40_arr {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70a40_arr) == 0x10, "Struct_140d70a40_arr layout");
}
extern "C" char DAT_141a2cf50[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" GVClass_141a2d290* sub_140d70a40(GVClass_141a2d290* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_140d70a40_arr* arr = (Struct_140d70a40_arr*)self->textsByNumber;
    if (arr) {
        long long n = arr->hashMask + 1;
        long long off = 0;
        do {
            char* p = (char*)self->textsByNumber;
            if (((Struct_140d70a40_p*)((char*)p + off))->nextInChain != -2)
                *(long long*)(p + off + 0x10) = -2;
            off += 0x28;
            --n;
        } while (n);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->textsByNumber);
        self->textsByNumber = 0;
    }
    ((void**)self)[0] = GFmtResource_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x48);
    return self;
}

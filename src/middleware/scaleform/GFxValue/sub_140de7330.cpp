// name: GFxAmpViewStats::~GFxAmpViewStats_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxAmpViewStats::~GFxAmpViewStats and ends in the base class's part)
// sub_140de7330: tear down a 0x20-entry handle table, release each entry's object, then notify the manager via vfunc +0x60 and null the table pointer.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de7330_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140de7330_base {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
}

namespace {
// Struct_140de7330_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de7330_hdr {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140de7330_hdr) == 0x10, "Struct_140de7330_hdr layout");
}

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140de7330(void** tableRef /* src: GUESS (medium) */) {
    Struct_140de7330_hdr* hdr = (Struct_140de7330_hdr*)*tableRef;
    if (!hdr)
        return 0;
    unsigned long long n = hdr->unk08 + 1;
    unsigned long long i = 0;
    do {
        char* base = (char*)*tableRef;
        if (((Struct_140de7330_base*)((char*)base + i))->unk10 != -2) {
            void* p = ((Struct_140de7330_base*)((char*)base + i))->unk28;
            if (p)
                RefCountImpl_Release(p);
            ((Struct_140de7330_base*)((char*)base + i))->unk10 = -2;
        }
        i += 0x20;
        --n;
    } while (n);
    long long r = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableRef);
    *tableRef = 0;
    return r;
}

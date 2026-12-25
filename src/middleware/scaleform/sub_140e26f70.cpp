// name: GFxPathAllocator::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared void GFxPathAllocator::Clear(void))
#include "types/GFxPathAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e26f70_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e26f70_p {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e26f70_p) == 0x18, "Struct_140e26f70_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e26f70(GFxPathAllocator* p) {
    void** v = (void**)p->pFirstPage;
    if (v) {
        void* n;
        do {
            n = *v;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v);
            v = (void**)n;
        } while (n);
    }
    p->pFirstPage = 0;
    p->pLastPage = 0;
    p->FreeBytes = 0;
    return 0;
}

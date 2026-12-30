// name: GArrayPagedBase<GPointType, 8, 64, GAllocatorPagedLH_POD<GPointType, 138> >::allocatePage  // src: SCALEFORM_SDK (called from a matched function 0.908; declared void GArrayPagedBase<GPointType,8,64,GAllocatorPagedLH_POD<GPointType,138> >::allocatePage(unsigned __int64))
// Grow-if-needed pointer-array slot allocate: stores new block at a1->data[idx], bumps count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2bf20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2bf20_self {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2bf20_self) == 0x20, "Struct_140e2bf20_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e2bf20(Struct_140e2bf20_self* a1, unsigned long long idx /* src: GUESS (medium) */) {
    Struct_140e2bf20_self* self = a1;
    unsigned long long cap = self->capacity;
    if (idx >= cap) {
        void* ptr = self->pages;
        void* nv;
        if (ptr) {
            nv = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, ptr, 8 * cap + 0x200);
        } else {
            int flag = 0x8a;
            nv = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x200, &flag);
        }
        self->pages = nv;
        self->capacity += 0x40;
    }
    int flag = 0x8a;
    void* r = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x800, &flag);
    ((void**)self->pages)[idx] = r;
    ++self->pageCount;
    return (unsigned long long)r;
}

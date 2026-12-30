// name: GArrayUnsafeBase<char,GAllocatorGH_POD<char,2> >::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.919))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1f050: set a1[1]=size; if size > capacity(a1[2]) reallocate via DAT_143275ae0 vtable (+0x60 free, +0x50 alloc)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e1f050_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f050_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e1f050_a1) == 0x18, "Struct_140e1f050_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e1f050(Struct_140e1f050_a1* self, unsigned long long capacity, unsigned long long extraTail) {
    if (capacity <= self->unk10) {
        self->capacity = capacity;
        return;
    }
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    mgr->vtbl->Free(mgr, (void*)self->buffer);
    self->unk10 = capacity + extraTail;
    if (capacity + extraTail) {
        int allocInfo = 2;
        mgr = GMemory_pGlobalHeap;
        self->buffer = (unsigned long long)mgr->vtbl->Alloc_A(mgr, capacity + extraTail, &allocInfo);
        self->capacity = capacity;
    } else {
        self->capacity = capacity;
        self->buffer = 0;
    }
}

// name: GArrayUnsafeBase<unsigned int, GAllocatorLH_POD<unsigned int, 133> >::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.933; declared void GArrayUnsafeBase<unsigned int,GAllocatorLH_POD<unsigned int,133> >::Reserve(unsigned __int64,unsigned __int64))
// sub_140e8df70: buffer resize (free old block, alloc 4*(n) bytes via MM singleton vtable, or zero)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8df70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8df70_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e8df70_a1) == 0x18, "Struct_140e8df70_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e8df70(Struct_140e8df70_a1* self, unsigned long long capacity, unsigned long long extraTail) {
    if (capacity <= self->unk10) {
        self->unk08 = 0;
        return;
    }
    {
        void* mgr = GMemory_pGlobalHeap;
        void** vt = *(void***)mgr;
        ((void (*)(void*, void*))vt[12])(mgr, (void*)self->unk00);
    }
    self->unk10 = capacity + extraTail;
    if (capacity + extraTail) {
        int flag = 0x85;
        void* mgr = GMemory_pGlobalHeap;
        void** vt = *(void***)mgr;
        self->unk00 = (unsigned long long)((void* (*)(void*, void*, unsigned long long, int*))vt[14])(mgr, self, 4 * (capacity + extraTail), &flag);
    } else {
        self->unk00 = 0;
    }
    self->unk08 = 0;
}

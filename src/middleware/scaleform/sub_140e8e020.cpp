// name: GArrayUnsafeBase<GTessellator::MonoChainType *, GAllocatorLH_POD<GTessellator::MonoChainType *, 133> >::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.933; declared void GArrayUnsafeBase<GTessellator::MonoChainType *,GAllocatorLH_POD<GTessellator::MonoChainType *,133> >::Reserve(unsigned __int64,unsigned __int64))
// Grow-or-reset array helper: reallocates a1[0] to 8*(a2+a3) bytes via the MemoryManager when a2 exceeds a1[2].
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8e020_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8e020_a1 {
    void* buffer;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8e020_a1) == 0x18, "Struct_140e8e020_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e8e020(Struct_140e8e020_a1* self, unsigned long long capacity, unsigned long long extraTail) {
    int v;
    if (capacity <= (unsigned long long)self->capacity) {
        self->count = 0;
    } else {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, self->buffer);
        self->capacity = (void*)(capacity + extraTail);
        if (capacity + extraTail) {
            v = 0x85;
            mm = GMemory_pGlobalHeap;
            self->buffer = mm->vtbl->AllocAutoHeap_E(mm, (void**)self, 8 * (capacity + extraTail), &v);
        } else {
            self->buffer = 0;
        }
        self->count = 0;
    }
}

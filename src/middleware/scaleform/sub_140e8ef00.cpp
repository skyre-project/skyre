// name: GArrayPagedBase<GTessellator::MonoChainType,6,64,GAllocatorPagedLH_POD<GTessellator::MonoChainType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow-if-needed pointer-array append: ensures capacity, stores a new 0x1000-byte block at index a2, bumps count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8ef00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ef00_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e8ef00_a1) == 0x20, "Struct_140e8ef00_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e8ef00(Struct_140e8ef00_a1* self, unsigned long long idx /* src: GUESS (low) */) {
    unsigned long long cap = self->capacity;
    if (idx >= cap) {
        void* unk18 = self->unk18;
        void* p;
        if (unk18) {
            p = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk18, 8 * cap + 0x200);
        } else {
            int allocInfo = 0x85;
            p = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x200, &allocInfo);
        }
        self->unk18 = p;
        self->capacity += 0x40;
    }
    int statId = 0x85;
    __int64 result = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x1000, &statId);
    ((__int64*)self->unk18)[idx] = result;
    ++self->unk08;
    return result;
}

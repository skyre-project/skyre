// name: GArrayPagedBase<GStrokerAA::VertexType,8,64,GAllocatorPagedLH_POD<GStrokerAA::VertexType,137> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow pointer array (a1: +0x08 count, +0x10 cap, +0x18 data) and append a new 0xC00-byte block at index a2.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e87bf0.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e87d10(Struct_140e87bf0* self, unsigned long long idx /* src: GUESS (low) */) {
    unsigned long long unk10 = self->unk10;
    if (idx >= unk10) {
        void* rdx = self->unk18;
        unsigned long long pageData;
        if (rdx) {
            pageData = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, rdx, 8 * unk10 + 0x200);
        } else {
            int allocInfo = 0x89;
            pageData = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x200, &allocInfo);
        }
        *(unsigned long long*)&self->unk18 = pageData;
        self->unk10 += 0x40;
    }
    int statId = 0x89;
    unsigned long long result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0xC00, &statId);
    ((unsigned long long*)self->unk18)[idx] = result;
    ++self->unk08;
    return result;
}

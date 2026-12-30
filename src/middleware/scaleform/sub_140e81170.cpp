// name: GArrayPagedBase<unsigned char,12,256,GAllocatorPagedLH_POD<unsigned char,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow-if-needed pointer-array append: reallocates a1[3] when a2 >= a1[2], then stores a new block at a1[3][a2] and bumps a1[1].
#include "types/GMemoryHeap.h"
#include "types/Struct_140e7f1b0.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e81170(Struct_140e7f1b0* object, unsigned long long page /* src: GUESS (medium) */) {
    unsigned long long unk10 = object->unk10;
    unsigned int statId;
    void* buffer;
    if (page >= unk10) {
        void* unk18 = object->pages;
        if (unk18) {
            buffer = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk18, 0x800 + unk10 * 8);
        } else {
            statId = 0x105;
            buffer = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, object, 0x800, &statId);
        }
        object->pages = buffer;
        object->unk10 += 0x100;
    }
    statId = 0x105;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, object, 0x1000, &statId);
    ((void**)object->pages)[page] = result;
    ++object->pageCount;
    return (long long)result;
}

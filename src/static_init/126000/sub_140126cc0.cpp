// name: SubHeap::~SubHeap  // src: GUESS (confidence: low) (frees two MM-owned blocks, unregisters slot +0x28, then sized-frees self 0x38; a deleting destructor)
// sub_140126cc0: release two MM-owned blocks (+0x18 always, +0x8 if set), then sized-free this (0x38).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_140126cc0_v2;
struct Opaque_140126cc0_v3;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140126cc0(MemoryManager* self) {
    Opaque_140126cc0_v2* firstHeap = (Opaque_140126cc0_v2*)((*(void**)&self->heapsByContext[0]));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(firstHeap, false);
    ReleaseMenuTexture((void**)((char*)&self->heapsByContext[2]));
    Opaque_140126cc0_v3* heaps = (Opaque_140126cc0_v3*)((void*)self->heaps);
    if (heaps) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heaps, false);
        *(void**)&self->heaps = 0;
    }
    operator_delete_sized((char*)self, 0x38);
    return (char*)self;
}

// name: GArrayDataBase<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 264>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.967; declared void GArrayDataBase<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,264>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/alloc/free a 16-byte-per-element buffer through the global memory manager vtable.
#include "types/Struct_140d654e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d654e0(Struct_140d654e0* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = (long long)self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
        }
        self->entryCapacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
    unsigned long long r8 = unk10 << 4;
    if (unk00) {
        *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, r8);
        self->entryCapacity = unk10;
        return;
    }
    int statId = 0x108;
    *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, r8, &statId);
    self->entryCapacity = unk10;
}

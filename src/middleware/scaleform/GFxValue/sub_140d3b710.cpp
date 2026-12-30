// name: GArrayDataBase<GFxDisplayList::DisplayEntry, GAllocatorLH<GFxDisplayList::DisplayEntry, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxDisplayList::DisplayEntry,GAllocatorLH<GFxDisplayList::DisplayEntry,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3b710 -- resize/free the heap block of a pointer array {data, ?, capacity}: a3 elements rounded up to 4 -> 8*n bytes via the global heap (vslot 0x58 realloc, 0x70 alloc with a2 as owner, 0x60 free of the old block when a3 == 0).
#include "types/Struct_140d3b710.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d3b710(Struct_140d3b710* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = (long long)self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCap = 8 * unk10;
        if (unk00) {
            char* mm = (char*)GMemory_pGlobalHeap;
            *(long long*)&self->entries = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)unk00, byteCap);
            self->entryCapacity = unk10;
            return;
        }
        int allocTag = 2;
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        *(long long*)&self->entries = ((long long (*)(void*, long long, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(mm2, pheapAddr, byteCap, &allocTag);
    } else {
        unk10 = 0;
        if (unk00) {
            char* mm = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)unk00);
            self->entries = 0;
            self->entryCapacity = 0;
            return;
        }
    }
    self->entryCapacity = unk10;
}

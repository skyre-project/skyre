// name: GArrayDataBase<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d81e50.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d81e50(Struct_140d81e50* self, long long pheapAddr, long long newCapacity) {
    long long unk00 = (long long)self->items;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = ((unsigned long long)newCapacity + 3) & ~3ULL;
    long long allocBytes = unk10 << 4;
    if (unk00) {
        *(long long*)&self->items = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, allocBytes);
        self->capacity = unk10;
        return;
    }
    int statId = 2;
    *(long long*)&self->items = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, allocBytes, &statId);
    self->capacity = unk10;
}

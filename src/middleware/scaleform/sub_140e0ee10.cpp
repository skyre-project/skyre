// name: GArrayDataBase<GFxImportData::Symbol, GAllocatorLH<GFxImportData::Symbol, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.912; declared void GArrayDataBase<GFxImportData::Symbol,GAllocatorLH<GFxImportData::Symbol,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0ee10: resize/free a 0x38-stride array held at a1[0] (count in a1[2]); a3 = requested count.
#include "types/Struct_140e0ee10.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e0ee10(Struct_140e0ee10* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = (long long)self->entries;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->entries = 0;
            self->entryCapacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 0x38ULL * unk10;
        if (unk00) {
            *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
            self->entryCapacity = unk10;
            return;
        }
        int statId = 2;
        *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    }
    self->entryCapacity = unk10;
}

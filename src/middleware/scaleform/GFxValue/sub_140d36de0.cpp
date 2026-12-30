// name: GArrayDataBase<GASValue, GAllocatorLH<GASValue, 323>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GASValue,GAllocatorLH<GASValue,323>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36de0: resize array {ptr,_,_,count} via MemoryManager vtable (free/realloc/alloc)
#include "types/Struct_140d36de0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d36de0(Struct_140d36de0* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        unsigned long long byteSize = unk10 << 5;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteSize);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 0x143;
        self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteSize, &statId);
    }
    self->capacity = (void*)unk10;
}

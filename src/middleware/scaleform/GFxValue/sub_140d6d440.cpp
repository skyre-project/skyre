// name: GArrayDataBase<GASValue *, GAllocatorLH<GASValue *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.967; declared void GArrayDataBase<GASValue *,GAllocatorLH<GASValue *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6d440_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6d440_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6d440_a1) == 0x18, "Struct_140d6d440_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6d440(Struct_140d6d440_a1* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long byteSize = 8 * unk10;
    if (unk00) {
        self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteSize);
        self->capacity = (void*)unk10;
        return;
    }
    int statId = 2;
    self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteSize, &statId);
    self->capacity = (void*)unk10;
}

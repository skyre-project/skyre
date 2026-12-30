// name: GArrayDataBase<GASObject *, GAllocatorGH<GASObject *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GASObject *,GAllocatorGH<GASObject *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dce1f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce1f0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce1f0_a1) == 0x18, "Struct_140dce1f0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// Resize/free an 8-byte-element slot array at a1[0] (count at a1[2]) via the MM singleton vtable.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dce1f0(Struct_140dce1f0_a1* self, void* pheapAddr, unsigned long long newCapacity) {
    (void)pheapAddr;
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, 8 * unk10);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 2;
        self->entries = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &statId);
    }
    self->capacity = (void*)unk10;
}

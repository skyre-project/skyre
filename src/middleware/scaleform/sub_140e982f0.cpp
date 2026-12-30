// name: GArrayDataBase<unsigned int, GAllocatorGH<unsigned int, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<unsigned int,GAllocatorGH<unsigned int,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e982f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e982f0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e982f0_a1) == 0x18, "Struct_140e982f0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e982f0(Struct_140e982f0_a1* self, long long pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, 4 * unk10);
            self->capacity = (void*)unk10;
            return;
        }
        int flag = 2;
        self->entries = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 4 * unk10, &flag);
        self->capacity = (void*)unk10;
    } else {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
    }
}

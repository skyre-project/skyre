// name: GArrayDataBase<unsigned long, GAllocatorGH<unsigned long, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<unsigned long,GAllocatorGH<unsigned long,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df66d0: array reserve/resize via global allocator vtable (alloc/realloc/free), stores ptr at +0 and capacity at +0x10
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df66d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df66d0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df66d0_a1) == 0x18, "Struct_140df66d0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140df66d0(Struct_140df66d0_a1* self, long long pheapAddr, long long newCapacity) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = ((unsigned long long)newCapacity + 3) & 0xFFFFFFFFFFFFFFFCull;
        if (unk00) {
            self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, 4 * unk10);
            self->capacity = unk10;
            return;
        }
        int statId = 2;
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 4 * unk10, &statId);
    }
    self->capacity = unk10;
}

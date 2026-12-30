// name: GArrayDataBase<GFxFontResource::DisposeHandler *,GAllocatorGH<GFxFontResource::DisposeHandler *,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.888))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1ec90: cloned from sub_140d080c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140e1ec90: vtable-allocator resize of a {ptr,...,count@+0x10} buffer (count=0 frees)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e1ec90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1ec90_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1ec90_a1) == 0x18, "Struct_140e1ec90_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e1ec90(Struct_140e1ec90_a1* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    if (unk00) {
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, 8 * unk10);
        self->capacity = unk10;
        return;
    }
    int flag = 2;
    self->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &flag);
    self->capacity = unk10;
}

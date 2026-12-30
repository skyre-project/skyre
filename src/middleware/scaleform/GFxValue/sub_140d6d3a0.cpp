// name: GArrayDataBase<int,GAllocatorGH<int,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.888))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6d3a0: resize a Scaleform dword buffer {data, ?, capacity-in-dwords at +0x10} through the global heap (vtable +0x50 alloc,
// +0x58 realloc, +0x60 free): n==0 frees, otherwise rounds n up to a multiple of 4 dwords and (re)allocates.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6d3a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6d3a0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6d3a0_a1) == 0x18, "Struct_140d6d3a0_a1 layout");
}
extern "C" char** DAT_143275ae0;

extern "C" void sub_140d6d3a0(Struct_140d6d3a0_a1* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Realloc((GMemoryHeap*)GMemory_pGlobalHeap, unk00, 4 * unk10);
            self->capacity = (void*)unk10;
            return;
        }
        int allocInfo = 2;
        self->entries = ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Alloc_A((GMemoryHeap*)GMemory_pGlobalHeap, 4 * unk10, &allocInfo);
    } else {
        unk10 = 0;
        if (unk00) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    }
    self->capacity = (void*)unk10;
}

// name: GArrayDataBase<GFxASCharacter *,GAllocatorGH<GFxASCharacter *,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.888))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/allocate an 8-byte-element buffer via global allocator vtable (+0x50 alloc, +0x58 realloc, +0x60 free); stores ptr at +0 and capacity at +0x10.
#include "types/Struct_140d42ee0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d50100(Struct_140d42ee0* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->unk00;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        if (unk00) {
            self->unk00 = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, 8 * unk10);
            self->unk10 = (void*)unk10;
            return;
        }
        int statId = 2;
        self->unk00 = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &statId);
    }
    self->unk10 = (void*)unk10;
}

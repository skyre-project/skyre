// name: GArrayDataBase<GFxVideoProvider *,GAllocatorGH<GFxVideoProvider *,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.824))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocate/allocate a 4-aligned array of 8-byte slots into *a1 (ptr) and a1[2] (count) via vtable allocators.
#include "types/Struct_140d5f1e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d50380(Struct_140d5f1e0* self, char* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->characters;
    if (newCapacity == 0) {
        if (unk00) {
            char* mm = (char*)GMemory_pGlobalHeap;
            (*(void (**)(void*, void*, unsigned long long, char*))(*(char**)mm + 0x60))(mm, unk00, 0, pheapAddr);
            self->characters = 0;
            *(void**)&self->capacity = 0;
            return;
        }
        *(void**)&self->capacity = 0;
        return;
    }
    unsigned long long alignedCapacity = (newCapacity + 3) & ~3ULL;
    if (unk00) {
        char* mm = (char*)GMemory_pGlobalHeap;
        self->characters = (*(void* (**)(void*, void*, unsigned long long, char*))(*(char**)mm + 0x58))(mm, unk00, 8 * alignedCapacity, pheapAddr);
        *(void**)&self->capacity = (void*)alignedCapacity;
        return;
    }
    int flag = 0x146;
    self->characters = (*(void* (**)(char*, unsigned long long, int*))(*(char**)pheapAddr + 0x50))(pheapAddr, 8 * alignedCapacity, &flag);
    *(void**)&self->capacity = (void*)alignedCapacity;
}

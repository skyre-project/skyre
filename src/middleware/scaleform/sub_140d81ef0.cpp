// name: GArrayDataBase<GFxImportData*>::Reserve_140d81ef0  // src: GUESS (confidence: low) (allocates, moves or frees the block of elements for a new capacity; ResolveImport uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d81ef0: resize pointer-array (ptr at +0, capacity at +0x10) via MemoryManager; free when count==0.
#include "types/Struct_140d81ef0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d81ef0(Struct_140d81ef0* self, Struct_140d81ef0* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* rdx = self->items;
    if (newCapacity != 0) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        if (rdx) {
            self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, rdx, unk10 * 8);
            self->capacity = (void*)unk10;
            return;
        }
        int flag = 2;
        self->items = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, unk10 * 8, &flag);
        self->capacity = (void*)unk10;
        return;
    }
    if (rdx) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, rdx);
        self->items = 0;
        self->capacity = 0;
        return;
    }
    self->capacity = 0;
}

// name: GArrayDataBase<GPtr<FuncTreeItem>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb450: array buffer resize via MM singleton vtable (realloc/alloc/free), stores ptr at +0 and capacity at +0x10
#include "types/Struct_140deb450.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140deb450(Struct_140deb450* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = (long long)self->unk00;
    if (!newCapacity) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
        self->unk10 = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long byteCount = 8 * unk10;
    if (unk00) {
        *(long long*)&self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
        self->unk10 = unk10;
        return;
    }
    int statId = 2;
    *(long long*)&self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    self->unk10 = unk10;
}

// name: GArrayDataBase<GPtr<GFxShapeBase>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/reallocate helper: a1[0]=ptr, a1[2]=capacity (count rounded up to 4, 8-byte elements) via global allocator vtable.
#include "types/Struct_140e1ee70.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e1ee70(Struct_140e1ee70* self, __int64 pheapAddr /* src: GUESS (medium) */, __int64 newCapacity /* src: GUESS (medium) */) {
    __int64 unk00 = self->items;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned __int64 unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCull;
    __int64 byteCount = 8 * unk10;
    if (unk00) {
        self->items = (__int64)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
        self->capacity = unk10;
        return;
    }
    int flag = 2;
    self->items = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &flag);
    self->capacity = unk10;
}

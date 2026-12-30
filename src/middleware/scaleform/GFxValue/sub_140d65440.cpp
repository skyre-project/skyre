// name: GArrayDataBase<GPtr<GFxASCharacter>>::Reserve_140d65440  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d65440: resize buffer of 8-byte slots (count rounded up to 4); store ptr at +0, capacity at +0x10
#include "types/GMemoryHeap.h"
#include "types/Struct_140d65440.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d65440(Struct_140d65440* self, char* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    char* unk00 = (char*)self->items;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            ((void (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk00, 0, pheapAddr);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->items = ((void* (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, unk00, unk10 * 8, pheapAddr);
            self->capacity = unk10;
            return;
        }
        char* vt = *(char**)pheapAddr;
        int allocInfo = 2;
        self->items = (*(void* (**)(void*, unsigned long long, int*))(vt + 0x50))(pheapAddr, unk10 * 8, &allocInfo);
    }
    self->capacity = unk10;
}

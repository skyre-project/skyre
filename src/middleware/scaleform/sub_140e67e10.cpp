// name: GArrayDataBase<GMatrix2D>::Reserve  // src: GUESS (confidence: low) (allocates, moves or frees the block of 0x18-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e67e10: resize array {ptr,_,cap} at a1 to a3 entries (rounded to 4, 0x18 bytes each) via MM singleton.
#include "types/Struct_140e67e10.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e67e10(Struct_140e67e10* self, Struct_140e67e10* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->items;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long sz = 0x18ULL * unk10;
        if (unk00) {
            self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, sz);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 2;
        self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, sz, &statId);
    }
    self->capacity = (void*)unk10;
}

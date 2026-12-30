// name: GArrayDataBase<GRenderer::BitmapDesc,GAllocatorLH<GRenderer::BitmapDesc,194>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.967))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e70300: resize/alloc/free buffer {ptr@+0, count@+0x10} via MM singleton vtable
#include "types/Struct_140e70300.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e70300(Struct_140e70300* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->items;
    unsigned long long unk10 = 0;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = unk10;
        return;
    }
    unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long sz = 0x24ULL * unk10;
    if (unk00) {
        self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, sz);
        self->capacity = unk10;
        return;
    }
    int statId = 0xC2;
    self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, sz, &statId);
    self->capacity = unk10;
}

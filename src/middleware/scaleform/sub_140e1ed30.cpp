// name: GArrayDataBase<GFxFontData::AdvanceEntry>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1ed30: resize-or-free helper over the global allocator (DAT_143275ae0); stores ptr at +0 and capacity at +0x10
#include "types/Struct_140e1ed30.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e1ed30(Struct_140e1ed30* self, long long pheapAddr /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->items;
    unsigned long long unk10;
    long long byteCount;
    if (newCapacity) {
        unk10 = ((unsigned long long)newCapacity + 3) & ~3ULL;
        byteCount = 0xC * unk10;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            self->items = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int statId = 2;
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        self->items = (long long)mm2->vtbl->AllocAutoHeap_E(mm2, (const void*)pheapAddr, byteCount, &statId);
    } else {
        unk10 = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    }
    self->capacity = unk10;
}

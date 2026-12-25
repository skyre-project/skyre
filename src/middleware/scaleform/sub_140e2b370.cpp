// name: GArrayDataBase<GFxFillStyle>::Reserve_140e2b370  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2b370: resize/free a 0x38-stride array in *a1 via MemoryManager vtable (alloc 0x50 / realloc 0x58 / free 0x60); a1[2] = capacity.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2b370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2b370_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e2b370_a1) == 0x18, "Struct_140e2b370_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e2b370(Struct_140e2b370_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->unk00;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        void* mm = GMemory_pGlobalHeap;
        if (unk00) {
            self->unk00 = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, unk00, 0x38 * unk10);
            self->unk10 = (void*)unk10;
            return;
        }
        int flag = 0x103;
        self->unk00 = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 0x38 * unk10, &flag);
    }
    self->unk10 = (void*)unk10;
}

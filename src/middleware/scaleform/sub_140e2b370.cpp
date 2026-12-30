// name: GArrayDataBase<GFxFillStyle>::Reserve_140e2b370  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2b370: resize/free a 0x38-stride array in *a1 via MemoryManager vtable (alloc 0x50 / realloc 0x58 / free 0x60); a1[2] = capacity.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2b370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2b370_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2b370_a1) == 0x18, "Struct_140e2b370_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e2b370(Struct_140e2b370_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        void* mm = GMemory_pGlobalHeap;
        if (unk00) {
            self->entries = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, unk00, 0x38 * unk10);
            self->capacity = (void*)unk10;
            return;
        }
        int flag = 0x103;
        self->entries = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, 0x38 * unk10, &flag);
    }
    self->capacity = (void*)unk10;
}

// name: GArrayDataBase<GFxCachedStroke>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x158-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a 0x158-stride array held in *a1 via the singleton allocator vtable; count stored at a1[2].
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67b90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67b90_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e67b90_a1) == 0x18, "Struct_140e67b90_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e67b90(Struct_140e67b90_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 * 0x158ULL;
        if (unk00) {
            void* r = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
            self->entries = r;
            self->capacity = unk10;
            return;
        }
        unsigned int statId = 2;
        void* r = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteCount, &statId);
        self->entries = r;
        self->capacity = unk10;
    } else {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
    }
}

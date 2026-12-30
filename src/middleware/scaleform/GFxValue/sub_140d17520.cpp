// name: GArrayDataBase<GASValue>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte values for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d17520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17520_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17520_a1) == 0x18, "Struct_140d17520_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d17520(Struct_140d17520_a1* self, void* pheapAddr, unsigned long long newCapacity);

// Reallocates a 0x20-byte-per-entry array held in a1[0] (count in a1[2]) via the global allocator.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d17520(Struct_140d17520_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long sz = unk10 << 5;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, sz);
            self->capacity = (void*)unk10;
            return;
        }
        int allocInfo = 2;
        self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, sz, &allocInfo);
        self->capacity = (void*)unk10;
        return;
    }
    unk10 = 0;
    if (unk00) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
        self->entries = 0;
        self->capacity = 0;
        return;
    }
    self->capacity = (void*)unk10;
}

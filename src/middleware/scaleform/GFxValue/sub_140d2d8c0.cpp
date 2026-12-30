// name: GArrayDataBase<GASAsFunctionObject::ArgSpec>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resizes a {ptr, count} array via the global allocator vtable (alloc/realloc/free paths).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d2d8c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d8c0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d8c0_a1) == 0x18, "Struct_140d2d8c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d2d8c0(Struct_140d2d8c0_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCap = unk10 << 4;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCap);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 0x143;
        self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteCap, &statId);
    }
    self->capacity = (void*)unk10;
}

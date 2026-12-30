// name: GArrayDataBase<GFxASCharacter*>::Reserve_140d501a0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d501a0: array resize/alloc via allocator vtable (global mm or a2 object), stores ptr at [0] and count at [0x10]
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d501a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d501a0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d501a0_a1) == 0x18, "Struct_140d501a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d501a0(Struct_140d501a0_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = ((void* (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, unk00, 8 * unk10, pheapAddr);
            self->capacity = (void*)unk10;
            return;
        }
        int allocInfo = 2;
        self->entries = (*(void* (**)(void*, unsigned long long, int*))(*(char**)pheapAddr + 0x50))(pheapAddr, 8 * unk10, &allocInfo);
        self->capacity = (void*)unk10;
        return;
    }
    if (unk00) {
        ((void (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk00, 0, pheapAddr);
        self->entries = 0;
    }
    self->capacity = 0;
}

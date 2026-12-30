// name: GArrayDataBase<unsigned char>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity of at least 32, in steps of 16)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2d810: grow-buffer helper; clamps count to >=32, aligns to 16, reallocs via global allocator vtable (+0x58 realloc / +0x50 alloc with flag 2).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d2d810_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d810_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d810_a1) == 0x18, "Struct_140d2d810_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d2d810(Struct_140d2d810_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* old = self->entries;
    unsigned long long curNewCapacity = 0x20;
    if (newCapacity >= curNewCapacity)
        curNewCapacity = newCapacity;
    if (curNewCapacity != 0) {
        unsigned long long unk10 = (curNewCapacity + 0xF) & 0xFFFFFFFFFFFFFFF0ULL;
        if (old) {
            void* obj = GMemory_pGlobalHeap;
            self->entries = ((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, old, 8 * unk10);
        } else {
            int flag = 2;
            void* obj = GMemory_pGlobalHeap;
            self->entries = ((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 8 * unk10, &flag);
        }
        self->capacity = (void*)unk10;
    } else {
        if (old) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, old);
        }
        self->entries = 0;
        self->capacity = 0;
    }
}

// name: GArrayDataBase<GTexture::ChangeHandler*>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// sub_1411a4cb0: resize a pointer array (a1[0]=data, a1[2]=capacity in elements) via the memory-manager vtable:
// count 0 frees; otherwise capacity rounds up to a multiple of 4 and the block is allocated or reallocated.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a4cb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4cb0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a4cb0_a1) == 0x18, "Struct_1411a4cb0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

typedef void* (*MMAlloc)(void*, unsigned long long, int*);
typedef void* (*MMRealloc)(void*, void*, unsigned long long);
typedef void (*MMFree)(void*, void*);

extern "C" void sub_1411a4cb0(Struct_1411a4cb0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    char* unk00 = (char*)self->entries;
    unsigned long long cap;
    if (!newCapacity) {
        cap = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        void* mm = GMemory_pGlobalHeap;
        cap = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCull;
        if (unk00) {
            self->entries = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, unk00, cap * 8);
            self->capacity = cap;
            return;
        }
        int flags = 2;
        self->entries = (long long)((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, cap * 8, &flags);
    }
    self->capacity = cap;
}

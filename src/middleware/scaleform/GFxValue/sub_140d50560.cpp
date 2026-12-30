// name: GArrayDataBase<GASValue>::Reserve_140d50560  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte values for a new capacity)
// Resize a 32-byte-element array via the MM singleton vtable (free/realloc/alloc), storing rounded count at +0x10.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d50560_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50560_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d50560_a1) == 0x18, "Struct_140d50560_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d50560(Struct_140d50560_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long n = (newCapacity + 3) & ~3ULL;
    if (unk00) {
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, n << 5);
        self->capacity = n;
        return;
    }
    int flag = 2;
    self->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, n << 5, &flag);
    self->capacity = n;
}

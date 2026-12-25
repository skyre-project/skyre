// name: GArrayDataBase<char>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
// Reallocate/free helper: pointer at +0, rounded size at +0x10, via MemoryManager vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d36ca0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36ca0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140d36ca0_a1) == 0x18, "Struct_140d36ca0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d36ca0(Struct_140d36ca0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    unsigned long long v5;
    if (newCapacity == 0) {
        v5 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        v5 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, v5);
            self->unk10 = v5;
            return;
        }
        int v6 = 2;
        self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, v5, &v6);
    }
    self->unk10 = v5;
}

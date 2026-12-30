// name: GArrayDataBase<char>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
// Reallocate/free helper: pointer at +0, rounded size at +0x10, via MemoryManager vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d36ca0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36ca0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long allocSize;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d36ca0_a1) == 0x18, "Struct_140d36ca0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d36ca0(Struct_140d36ca0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    unsigned long long allocSize;
    if (newCapacity == 0) {
        allocSize = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
            self->allocSize = 0;
            return;
        }
    } else {
        allocSize = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, allocSize);
            self->allocSize = allocSize;
            return;
        }
        int statId = 2;
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, allocSize, &statId);
    }
    self->allocSize = allocSize;
}

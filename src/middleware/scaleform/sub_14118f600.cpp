// name: GArrayDataBase_Reserve_8_14118f600  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118f600: cloned from sub_140d080c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14118f600: vtable-allocator resize of a {ptr,...,count@+0x10} buffer (count=0 frees)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f600_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118f600_a1) == 0x18, "Struct_14118f600_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f600(Struct_14118f600_a1* array /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = array->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            array->entries = 0;
            array->capacity = 0;
            return;
        }
        array->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    if (unk00) {
        array->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, 8 * unk10);
        array->capacity = unk10;
        return;
    }
    int flag = 2;
    array->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &flag);
    array->capacity = unk10;
}

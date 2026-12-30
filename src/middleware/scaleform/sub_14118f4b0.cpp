// name: GArrayDataBase_Reserve_8_14118f4b0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118f4b0: resize-or-free a {ptr, ?, capacity@+0x10} pointer buffer via the global heap object (vtable slots +0x50 alloc, +0x58 realloc, +0x60 free).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14118f4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f4b0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118f4b0_a1) == 0x18, "Struct_14118f4b0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14118f4b0(Struct_14118f4b0_a1* object /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (medium) */) {
    long long unk00 = object->entries;
    unsigned long long unk10;
    int allocInfo;
    if (capacity) {
        unk10 = (capacity + 3) & ~3ULL;
        if (unk00) {
            char* heap = (char*)GMemory_pGlobalHeap;
            object->entries = (long long)((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, (void*)unk00, 8 * unk10);
            object->capacity = unk10;
            return;
        }
        allocInfo = 2;
        char* heap = (char*)GMemory_pGlobalHeap;
        object->entries = (long long)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 8 * unk10, &allocInfo);
    } else {
        unk10 = 0;
        if (unk00) {
            char* heap = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)unk00);
            object->entries = 0;
            object->capacity = 0;
            return;
        }
    }
    object->capacity = unk10;
}

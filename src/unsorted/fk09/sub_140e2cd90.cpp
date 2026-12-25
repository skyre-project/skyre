// name: ArrayData::Resize  // src: GUESS (confidence: medium) (rounds capacity to 4, scales by 0x30 element size, realloc/alloc/free via heap vtable)
// sub_140e2cd90: Scaleform array reserve/resize for 0x30-byte elements (4-aligned capacity)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e2cd90_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2cd90_oldPtr;

namespace {
// Struct_140e2cd90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2cd90_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140e2cd90_a1) == 0x18, "Struct_140e2cd90_a1 layout");
}

extern "C" void* DAT_143275ae0;

namespace {
struct HeapVtbl {
    char pad[0x50];
    void* (*Alloc)(void* self, uint64_t size, int* info);
    void* (*Realloc)(void* self, void* oldPtr, uint64_t newSize);
    void (*Free)(void* self, void* ptr);
};
struct Heap {
    HeapVtbl* vtbl;
};
}  // namespace

extern "C" void sub_140e2cd90(Struct_140e2cd90_a1* a1, uint64_t a2, u64 a3, int a4) {
    Opaque_140e2cd90_oldPtr* oldPtr = (Opaque_140e2cd90_oldPtr*)a1->unk00;
    if (a3 == 0) {
        if (oldPtr) {
            Heap* heap = (Heap*)GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, oldPtr);
            a1->unk00 = 0;
        }
        a1->unk10 = 0;
    } else {
        Heap* heap = (Heap*)GMemory_pGlobalHeap;
        uint64_t cap = (a3 + 3) & ~3ULL;
        size_t byteSize = cap * 0x30;
        void* newPtr;
        if (oldPtr) {
            newPtr = heap->vtbl->Realloc(heap, oldPtr, byteSize);
        } else {
            a4 = 2;
            newPtr = heap->vtbl->Alloc(heap, byteSize, &a4);
        }
        a1->unk00 = (uint64_t)newPtr;
        a1->unk10 = cap;
    }
}

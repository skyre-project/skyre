// name: ArrayData::Resize  // src: GUESS (confidence: medium) (rounds capacity to 4, scales by 0x30 element size, realloc/alloc/free via heap vtable)
// sub_140e2cd90: Scaleform array reserve/resize for 0x30-byte elements (4-aligned capacity)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e2cd90_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2cd90_oldPtr;

namespace {
// Struct_140e2cd90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ArrayData at the same offsets
struct Struct_140e2cd90_a1 {
    unsigned long long items;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long capacity;  // 10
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

extern "C" void sub_140e2cd90(Struct_140e2cd90_a1* buffer /* src: GUESS (medium) */, uint64_t a2, u64 newCount /* src: GUESS (medium) */, int allocFlags /* src: GUESS (medium) */) {
    Opaque_140e2cd90_oldPtr* oldPtr = (Opaque_140e2cd90_oldPtr*)buffer->items;
    if (newCount == 0) {
        if (oldPtr) {
            Heap* heap = (Heap*)GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, oldPtr);
            buffer->items = 0;
        }
        buffer->capacity = 0;
    } else {
        Heap* heap = (Heap*)GMemory_pGlobalHeap;
        uint64_t cap = (newCount + 3) & ~3ULL;
        size_t byteSize = cap * 0x30;
        void* newPtr;
        if (oldPtr) {
            newPtr = heap->vtbl->Realloc(heap, oldPtr, byteSize);
        } else {
            allocFlags = 2;
            newPtr = heap->vtbl->Alloc(heap, byteSize, &allocFlags);
        }
        buffer->items = (uint64_t)newPtr;
        buffer->capacity = cap;
    }
}

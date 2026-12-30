// name: GArrayDataBase<GPtr<GFxMovieDefImpl>>::Reserve  // src: GUESS (confidence: medium) (capacity change for 8-byte items; callers copy the ImportSourceMovies array into it)
// Resize/free 8-byte element array via allocator at DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d81f90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d81f90_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81f90_a1) == 0x18, "Struct_140d81f90_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d81f90(Struct_140d81f90_a1* arr /* src: GUESS (medium) */, int64_t owner /* src: GUESS (medium) */, uint64_t newCount /* src: GUESS (medium) */) {
    (void)owner;
    void* cur = arr->entries;
    if (newCount == 0) {
        if (cur != nullptr) {
            void* alloc = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, cur);
            arr->entries = nullptr;
        }
        arr->capacity = nullptr;
        return;
    }

    void* alloc = GMemory_pGlobalHeap;
    uint64_t cap = (newCount + 3) & ~uint64_t(3);
    uint64_t bytes = cap * 8;
    if (cur != nullptr) {
        arr->entries = ((GMemoryHeap*)alloc)->vtbl->Realloc((GMemoryHeap*)alloc, cur, bytes);
        arr->capacity = (void*)cap;
        return;
    }

    int tag = 0x108;
    arr->entries = ((GMemoryHeap*)alloc)->vtbl->Alloc_A((GMemoryHeap*)alloc, bytes, &tag);
    arr->capacity = (void*)cap;
}

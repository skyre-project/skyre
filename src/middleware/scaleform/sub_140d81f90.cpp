// name: GArrayDataBase<GPtr<GFxMovieDefImpl>>::Reserve  // src: GUESS (confidence: medium) (capacity change for 8-byte items; callers copy the ImportSourceMovies array into it)
// Resize/free 8-byte element array via allocator at DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d81f90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d81f90_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140d81f90_a1) == 0x18, "Struct_140d81f90_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d81f90(Struct_140d81f90_a1* a1, int64_t a2, uint64_t a3) {
    (void)a2;
    void* cur = a1->unk00;
    if (a3 == 0) {
        if (cur != nullptr) {
            void* alloc = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, cur);
            a1->unk00 = nullptr;
        }
        a1->unk10 = nullptr;
        return;
    }

    void* alloc = GMemory_pGlobalHeap;
    uint64_t cap = (a3 + 3) & ~uint64_t(3);
    uint64_t bytes = cap * 8;
    if (cur != nullptr) {
        a1->unk00 = ((GMemoryHeap*)alloc)->vtbl->Realloc((GMemoryHeap*)alloc, cur, bytes);
        a1->unk10 = (void*)cap;
        return;
    }

    int tag = 0x108;
    a1->unk00 = ((GMemoryHeap*)alloc)->vtbl->Alloc_A((GMemoryHeap*)alloc, bytes, &tag);
    a1->unk10 = (void*)cap;
}

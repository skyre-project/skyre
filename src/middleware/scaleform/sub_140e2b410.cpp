// name: GArrayDataBase<GFxLineStyle>::Reserve_140e2b410  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte elements for a new capacity)
// sub_140e2b410: reallocate/free a 0x20-stride array via the MM vtable; stores ptr at a1[0], capacity at a1[2].
#include "types/Struct_140e279d0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e2b410(Struct_140e279d0* a1, Struct_140e279d0* a2, size_t a3) {
    void* p = a1->unk00;
    size_t v5;
    if (a3) {
        void* mm = GMemory_pGlobalHeap;
        v5 = (a3 + 3) & ~(size_t)3;
        if (p) {
            a1->unk00 = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, p, v5 << 5);
            a1->unk10 = (void*)v5;
            return;
        }
        unsigned flag = 0x103;
        a1->unk00 = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, v5 << 5, &flag);
        a1->unk10 = (void*)v5;
        return;
    }
    v5 = 0;
    if (p) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, p);
        a1->unk00 = 0;
        a1->unk10 = 0;
        return;
    }
    a1->unk10 = (void*)v5;
}

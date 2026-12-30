// name: GArrayDataBase<GFxLineStyle>::Reserve_140e2b410  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte elements for a new capacity)
// sub_140e2b410: reallocate/free a 0x20-stride array via the MM vtable; stores ptr at a1[0], capacity at a1[2].
#include "types/Struct_140e279d0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e2b410(Struct_140e279d0* self /* src: GUESS (medium) */, Struct_140e279d0* a2, size_t newCount /* src: GUESS (medium) */) {
    void* p = self->lineStyles;
    size_t capacity;
    if (newCount) {
        void* mm = GMemory_pGlobalHeap;
        capacity = (newCount + 3) & ~(size_t)3;
        if (p) {
            self->lineStyles = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, p, capacity << 5);
            self->capacity = (void*)capacity;
            return;
        }
        unsigned flag = 0x103;
        self->lineStyles = ((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, capacity << 5, &flag);
        self->capacity = (void*)capacity;
        return;
    }
    capacity = 0;
    if (p) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, p);
        self->lineStyles = 0;
        self->capacity = 0;
        return;
    }
    self->capacity = (void*)capacity;
}

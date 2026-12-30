// name: GArrayDataBase<GRangeData<GPtr<GFxEditTextCharacter::CSSHolder::UrlZone>>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity)
// sub_140d99140: cloned from sub_140d50560 (same instruction shape; address references re-pointed by shapeclone.py)
// Resize a 32-byte-element array via the MM singleton vtable (free/realloc/alloc), storing rounded count at +0x10.
#include "types/Struct_140d99140.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d99140(Struct_140d99140* self /* src: GUESS (medium) */, Struct_140d99140* unusedArg /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    long long unk00 = self->entries;
    if (capacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long n = (capacity + 3) & ~3ULL;
    if (unk00) {
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, n << 5);
        self->capacity = n;
        return;
    }
    int flag = 2;
    self->entries = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, n << 5, &flag);
    self->capacity = n;
}

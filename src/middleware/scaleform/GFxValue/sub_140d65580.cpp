// name: GArrayDataBase<unsigned char>::Reserve_140d65580  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
// sub_140d65580: resize/reallocate buffer via MM singleton vtable (size rounded up to 4); stores ptr at [0] and size at [2].
#include "types/Struct_140d65580.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d65580(Struct_140d65580* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = (long long)self->items;
    unsigned long long roundedCap;
    if (newCapacity == 0) {
        roundedCap = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    } else {
        roundedCap = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, roundedCap);
            self->capacity = roundedCap;
            return;
        }
        int statId = 2;
        self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, roundedCap, &statId);
    }
    self->capacity = roundedCap;
}

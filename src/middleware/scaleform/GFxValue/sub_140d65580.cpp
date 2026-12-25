// name: GArrayDataBase<unsigned char>::Reserve_140d65580  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
// sub_140d65580: resize/reallocate buffer via MM singleton vtable (size rounded up to 4); stores ptr at [0] and size at [2].
#include "types/Struct_140d65580.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d65580(Struct_140d65580* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = (long long)self->unk00;
    unsigned long long v6;
    if (newCapacity == 0) {
        v6 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        v6 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->unk00 = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, v6);
            self->unk10 = v6;
            return;
        }
        int v7 = 2;
        self->unk00 = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, v6, &v7);
    }
    self->unk10 = v6;
}

// name: GArrayDataBase<GPoint<float>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte points for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d99000: MM-backed array resize/free helper (a1 = {ptr, ..., cap at +0x10}, a3 = count).
#include "types/Struct_140d8f980.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d99000(Struct_140d8f980* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 * 8;
        if (unk00) {
            self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
            self->unk10 = unk10;
            return;
        }
        int statId = 2;
        self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    }
    self->unk10 = unk10;
}

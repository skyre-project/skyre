// name: GArrayDataBase<GFxMovieRoot::LevelInfo>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 16-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140d502e0: resize/alloc/free a 16-byte-element array held in {ptr,_,count}
#include "types/Struct_140d502e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d502e0(Struct_140d502e0* self, Struct_140d502e0* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->items;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long sz = unk10 << 4;
        if (unk00) {
            self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, sz);
            self->capacity = (void*)unk10;
            return;
        }
        int code = 0x146;
        self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, sz, &code);
    }
    self->capacity = (void*)unk10;
}

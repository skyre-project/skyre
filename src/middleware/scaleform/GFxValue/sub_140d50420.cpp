// name: GArrayDataBase<GFxMovieRoot::LevelInfo,GAllocatorLH<GFxMovieRoot::LevelInfo,326>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.912))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d50420: resize/allocate-or-free an 8-byte-element buffer via global allocator vtable
#include "types/Struct_140d50420.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d50420(Struct_140d50420* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = (long long)self->items;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long allocBytes = 8 * unk10;
    if (unk00) {
        *(long long*)&self->items = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, allocBytes);
        self->capacity = unk10;
        return;
    }
    int statId = 0x146;
    *(long long*)&self->items = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, allocBytes, &statId);
    self->capacity = unk10;
}

// name: GArrayDataBase_Reserve_8_140e5f7a0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/Struct_140e5f7a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e5f7a0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5f7a0_v4;
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5f7a0(Struct_140e5f7a0* object /* src: GUESS (low) */, Struct_140e5f7a0* heapOwner /* src: GUESS (low) */, u64 capacity /* src: GUESS (low) */) {
    Opaque_140e5f7a0_v4* unk00 = (Opaque_140e5f7a0_v4*)(object->items);
    s64 unk10;
    if (!capacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            object->items = 0;
            object->capacity = 0;
            return;
        }
    } else {
        unk10 = (capacity + 3) & ~3ULL;
        s64 byteCount = 8 * unk10;
        if (unk00) {
            object->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
            object->capacity = unk10;
            return;
        }
        int statId = 2;
        object->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, byteCount, &statId);
    }
    object->capacity = unk10;
}

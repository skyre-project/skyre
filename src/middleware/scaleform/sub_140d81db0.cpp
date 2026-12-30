// name: GArrayDataBase<GFxPlaceObjectBase*>::Reserve_140d81db0  // src: GUESS (confidence: low) (allocates, moves or frees the block of elements for a new capacity; BindNextFrame uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d81db0: array resize via MemoryManager vtable (realloc at +0x58, alloc at +0x50, free at +0x60); stores ptr at +0 and capacity at +0x10.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d81db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d81db0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81db0_self) == 0x18, "Struct_140d81db0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d81db0(Struct_140d81db0_self* arrayRec /* src: GUESS (medium) */, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    Struct_140d81db0_self* self = arrayRec;
    void* unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            void* r = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, 8 * unk10);
            self->entries = r;
            self->capacity = unk10;
            return;
        }
        int statId = 2;
        void* r = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &statId);
        self->entries = r;
    } else {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    }
    self->capacity = unk10;
}

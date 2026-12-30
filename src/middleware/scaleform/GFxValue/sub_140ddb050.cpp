// name: GArrayDataBase<GFxButtonAction>::Reserve  // src: GUESS (confidence: high) (capacity change for 0x20-byte items of ButtonActions, with the character definition memory id)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddb050: resize/free a 32-byte-entry array via global allocator vtable (slots 0x58/0x60/0x70).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ddb050_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddb050_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb050_a1) == 0x18, "Struct_140ddb050_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ddb050(Struct_140ddb050_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 << 5;
        if (unk00) {
            self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int statId = 0x102;
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    }
    self->capacity = unk10;
}

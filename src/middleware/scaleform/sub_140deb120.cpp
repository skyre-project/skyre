// name: GArrayDataBase<GFxAmpMovieInstructionStats::InstructionTimePair>::Reserve  // src: GUESS (confidence: high) (0x10-byte items of offset and time, in a record with three numbers before the array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb120: cloned from sub_140d81e50 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb120_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deb120_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140deb120_a1) == 0x18, "Struct_140deb120_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140deb120(Struct_140deb120_a1* self, long long pheapAddr /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
        self->unk10 = 0;
        return;
    }
    unsigned long long unk10 = ((unsigned long long)newCapacity + 3) & ~3ULL;
    long long byteCount = unk10 << 4;
    if (unk00) {
        self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
        self->unk10 = unk10;
        return;
    }
    int statId = 2;
    self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    self->unk10 = unk10;
}

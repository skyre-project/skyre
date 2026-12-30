// name: GArrayDataBase<GFxBatchPackageData::GlyphVerifier,GAllocatorLH<GFxBatchPackageData::GlyphVerifier,194>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.967))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e703a0: resize the 0x30-byte-element buffer {data, ?, capacity} at a1 to a3 elements (rounded up to a multiple
// of 4) through the global heap (DAT_143275ae0): vtable +0x58 reallocs, +0x70 allocates from heap a2 (flags 0xC2),
// +0x60 frees (the old pointer in rdx passes through).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e703a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e703a0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e703a0_a1) == 0x18, "Struct_140e703a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e703a0(Struct_140e703a0_a1* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 * 0x30;
        if (unk00) {
            self->entries = (long long)((void* (*)(void*, long long, unsigned long long))(*(void***)GMemory_pGlobalHeap)[0x58 / 8])(GMemory_pGlobalHeap, unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int flags = 0xC2;
        self->entries = (long long)((void* (*)(void*, long long, unsigned long long, int*))(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, pheapAddr, byteCount, &flags);
    } else {
        unk10 = 0;
        if (unk00) {
            ((void (*)(void*, long long))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    }
    self->capacity = unk10;
}

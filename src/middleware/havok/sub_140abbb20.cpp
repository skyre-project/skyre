// name: hkFreeList::getMemoryStatistics  // src: HAVOK_SDK (similar code, object vote 0.933, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkFreeList::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abbb20: computes sub-range offsets/strides from a1 into the 6-slot record a2.
#include "types/hkMemoryAllocator__MemoryStatistics.h"
#include "types/hkFreeList.h"

namespace {
// Struct_140abbb20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abbb20_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char _pad_28[0x38];
    long long unk60;                    // 60
    long long unk68;                    // 68
};
static_assert(sizeof(Struct_140abbb20_a1) == 0x70, "Struct_140abbb20_a1 layout");
}

namespace {
// Struct_140abbb20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abbb20_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x8];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140abbb20_a2) == 0x30, "Struct_140abbb20_a2 layout");
}
extern "C" long long hkFreeList_calculateBlockAllocatedSize(void* self, long long idx);  // 140abc2a0

extern "C" long long sub_140abbb20(hkFreeList* self, hkMemoryAllocator__MemoryStatistics* stats /* name src: FO4_PDB */) {
    long long calculateBlockAllocatedSize = hkFreeList_calculateBlockAllocatedSize(self, (long long)self->freeBlocks);
    stats->allocated = hkFreeList_calculateBlockAllocatedSize(self, (long long)self->activeBlocks) + calculateBlockAllocatedSize;
    long long numFreeElements = (long long)self->numFreeElements;
    long long usedElements = (long long)self->totalNumElements - numFreeElements;
    long long available = numFreeElements * (long long)self->elementSize;
    stats->available = available;
    stats->inUse = (long long)self->elementSize * usedElements;
    long long result = (long long)self->elementSize;
    stats->largestBlock = result;
    stats->totalAvailable = available;
    return result;
}

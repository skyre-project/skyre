// name: GHeapAllocEngine::releaseSegmentTiny  // src: SCALEFORM_SDK (called from a matched function 0.800, 1 matched callees agree; declared void GHeapAllocEngine::releaseSegmentTiny(GHeapSegment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141195860: list-unlink + size-accounting + allocator-release tail for a paged buffer block
#include "types/Struct_141195860.h"
#include "types/Struct_141195520.h"
#include "global_names.h"  // global names

namespace {
// Struct_141195860_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141195860_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141195860_unk00) == 0x10, "Struct_141195860_unk00 layout");
}

namespace {
// Struct_141195860_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141195860_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141195860_unk00_2) == 0x10, "Struct_141195860_unk00_2 layout");
}

namespace {
// Struct_141195860_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195860_v6 {
    Struct_141195860_unk00* prev;      // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141195860_v6) == 0x10, "Struct_141195860_v6 layout");
}
extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(void*, void*, unsigned long long);  // 141190ce0
extern "C" long long GHeapBookkeeper_Free(void*, void*, unsigned long long);  // 141192b60
extern "C" void* DAT_1433408b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141195860(Struct_141195860* heapAllocEngine, void* seg /* name src: FO4_PDB */) {
    Struct_141195520* savedSeg = (Struct_141195520*)seg;
    unsigned long long unk30 = savedSeg->segmentSize;
    unsigned long long blockSize = (savedSeg->unk18 + 1) << heapAllocEngine->unk18;
    Struct_141195860_v6* unk38 = (Struct_141195860_v6*)savedSeg->memoryStart;
    unsigned long long count = unk30 / blockSize;
    if (count) {
        do {
            unk38->prev->unk08 = unk38->next;
            void** unk08 = (void**)unk38->next;
            void* unk00 = unk38->prev;
            unk38 = (Struct_141195860_v6*)((char*)unk38 + blockSize);
            *unk08 = unk00;
            --count;
        } while (count);
        unk30 = savedSeg->segmentSize;
    }
    heapAllocEngine->unk720 -= unk30;
    void* unk748 = heapAllocEngine->unk748;
    unsigned long long segBytes = savedSeg->segmentSize;
    if (unk748)
        (*(void (**)(void*, void*, unsigned long long, unsigned long long))(*(char**)unk748 + 0x10))(
            unk748, heapAllocEngine->unk00, segBytes, count);
    heapAllocEngine->totalSegmentBytes -= segBytes;
    Scaleform_HeapPT_PageTable_UnmapRange(Scaleform_HeapPT_GlobalPageTable, savedSeg->memoryStart, segBytes);
    unsigned long long unk20 = savedSeg->unk20;
    void* sysAllocator = heapAllocEngine->unk08;
    if (unk20 & 0x80000000ULL) {
        unk20 &= 0x7FFFFFFFULL;
        unsigned long long alignSize = 1ULL << savedSeg->unk1C;
        heapAllocEngine->totalSegmentBytes -= unk20;
        unsigned long long headerSize = savedSeg->unk20 & 0x7FFFFFFFULL;
        (*(void (**)(void*, unsigned long long, unsigned long long, unsigned long long))(*(char**)sysAllocator + 0x40))(
            sysAllocator, (unsigned long long)savedSeg->memoryStart - headerSize, headerSize + segBytes, alignSize);
    } else {
        unsigned long long curSz = 0x1000;
        unsigned long long sz = 1ULL << savedSeg->unk1C;
        if (sz > 0x1000) curSz = sz;
        (*(void (**)(void*, void*, unsigned long long, unsigned long long))(*(char**)sysAllocator + 0x28))(
            sysAllocator, savedSeg->memoryStart, segBytes, curSz);
    }
    ((Struct_141195860_unk00_2*)savedSeg->unk00)->next = (unsigned long long)savedSeg->unk08;
    *(void**)savedSeg->unk08 = savedSeg->unk00;
    return GHeapBookkeeper_Free(heapAllocEngine->unk10, seg, savedSeg->unk10);
}

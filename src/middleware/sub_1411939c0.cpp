// name: GHeapAllocEngine::Alloc_1411939c0  // src: GUESS (confidence: high) (Allocator: size-class free-list fast path, then refill/slow path (sub_1411939c0))
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocator: size-class free-list fast path, then refill/slow path (sub_1411939c0).
#include "types/GHeapSegment.h"
#include "types/GHeapAllocEngine.h"
#include <stdint.h>

namespace {
// Struct_1411939c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411939c0_a1 {
    unsigned char _pad_0[0x668];
    unsigned char tinyBins[0x8];  // 668  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411939c0_a1) == 0x670, "Struct_1411939c0_a1 layout");
}

namespace {
// Struct_1411939c0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411939c0_v14 {
    unsigned char _pad_0[0x20];
    unsigned long long useCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411939c0_v14) == 0x28, "Struct_1411939c0_v14 layout");
}

namespace {
__forceinline __int64 TakeBlk(char* a1, void** b, unsigned int idx) {
    *(void**)((char*)b[0] + 8) = b[1];
    *(void**)b[1] = b[0];
    ++*(unsigned long long*)((char*)b[2] + 0x20);
    *(unsigned long long*)(a1 + 0x720) -= (unsigned int)((idx + 1) << *(unsigned long long*)(a1 + 0x18));
    return (__int64)b;
}
}

extern "C" __int64 GHeapAllocBitSet2_Alloc_a6100(void* p, unsigned long long size, void* out);  // 1411a6100
extern "C" void* GHeapAllocEngine_allocSegmentTiny(void* self, unsigned int idx);  // 141194f20
extern "C" __int64 GHeapAllocEngine_calcDynaSize(GHeapAllocEngine* self);  // 141195170
extern "C" GHeapSegment* GHeapAllocEngine_allocSegmentBitSet_94a80(GHeapAllocEngine* self, unsigned long long size, unsigned long long idx, __int64 p4, void* flag);  // 141194a80
extern "C" __int64 GHeapAllocEngine_allocSysDirect(void* self, unsigned long long size, unsigned long long);  // 141195030

extern "C" __int64 sub_1411939c0(GHeapAllocEngine* self, unsigned long long size /* src: GUESS (medium) */) {
    GHeapAllocEngine* heapAllocEngine = self;
    unsigned long long curSize = size;
    if (size < 0x20) curSize = 0x20;
    unsigned long long dataSize = ~heapAllocEngine->MinAlignMask & (heapAllocEngine->MinAlignMask + curSize);
    if (heapAllocEngine->AllowTinyBlocks) {
        unsigned long long unk18 = heapAllocEngine->MinAlignShift;
        if (dataSize <= (8ULL << unk18)) {
            unsigned long long tinyIndex = (dataSize - 1) >> unk18;
            unsigned int i6 = tinyIndex;
            void** tinyBin = *(void***)((char*)heapAllocEngine + 0x10 * (i6 + 0x67));
            if (tinyBin != (void**)((char*)((Struct_1411939c0_a1*)heapAllocEngine)->tinyBins + 0x10 * i6) || (tinyBin = (void**)GHeapAllocEngine_allocSegmentTiny(heapAllocEngine, i6)) != 0)
                return TakeBlk((char*)heapAllocEngine, tinyBin, i6);
            unsigned long long binIndex = (dataSize - 1) >> heapAllocEngine->MinAlignShift;
            unsigned int i8 = binIndex;
            void** smallBin = *(void***)((char*)heapAllocEngine + 0x10 * (i8 + 0x67));
            if (smallBin != (void**)((char*)((Struct_1411939c0_a1*)heapAllocEngine)->tinyBins + 0x10 * i8) || (smallBin = (void**)GHeapAllocEngine_allocSegmentTiny(heapAllocEngine, i8)) != 0)
                return TakeBlk((char*)heapAllocEngine, smallBin, i8);
        }
    }
    if (dataSize >= heapAllocEngine->Threshold)
        return GHeapAllocEngine_allocSysDirect(heapAllocEngine, dataSize, 0x1000);
    char limHandlerOK = 0;
    Struct_1411939c0_v14* allocSeg;
    __int64 result;
    for (;;) {
        result = GHeapAllocBitSet2_Alloc_a6100(&heapAllocEngine->Allocator_MinAlignShift, dataSize, &allocSeg);
        if (result) break;
        unsigned long long unk20 = heapAllocEngine->MinAlignMask;
        __int64 calcDynaSize = GHeapAllocEngine_calcDynaSize(heapAllocEngine);
        if (!GHeapAllocEngine_allocSegmentBitSet_94a80(heapAllocEngine, dataSize, unk20 + 1, calcDynaSize, &limHandlerOK)) {
            if (!limHandlerOK) return 0;
            GHeapAllocEngine_allocSegmentBitSet_94a80(heapAllocEngine, dataSize, unk20 + 1, heapAllocEngine->Granularity, &limHandlerOK);
        }
        if (!limHandlerOK) return 0;
    }
    ++allocSeg->useCount;
    return result;
}

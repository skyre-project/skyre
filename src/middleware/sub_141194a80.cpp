// name: GHeapAllocEngine::allocSegmentBitSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 1 matched callees agree; declared GHeapSegment * GHeapAllocEngine::allocSegmentBitSet(unsigned __int64,unsigned __int64,unsigned __int64,bool *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Critical-section-guarded block allocator: computes padded size/alignment, allocates via sub_141194860, links via sub_1411a65c0.
#include "types/GHeapSegment.h"
#include "types/GHeapAllocEngine.h"
#include <windows.h>
#include "types/Struct_141194860.h"
#include "global_names.h"  // global names

namespace {
// Struct_141194a80_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141194a80_g {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141194a80_g) == 0x890, "Struct_141194a80_g layout");
}

extern "C" void* DAT_14333fdf0;
extern "C" __declspec(dllimport) void EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void LeaveCriticalSection(LPCRITICAL_SECTION);
extern "C" Struct_141194860* GHeapAllocEngine_allocSegment(GHeapAllocEngine* self, unsigned int type, unsigned long long dataSize, unsigned long long, unsigned long long bookkeepingSize, void* canRetry);
extern "C" void GHeapAllocBitSet2_InitSegment(void* alloc, void* seg);  // 1411a65c0

extern "C" GHeapSegment* sub_141194a80(GHeapAllocEngine* self, unsigned long long size /* src: GUESS (medium) */, unsigned long long minAlign /* src: GUESS (medium) */, unsigned long long granularity /* src: GUESS (low) */, void* limHandlerOK) {
    Struct_141194a80_g* g = (Struct_141194a80_g*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection((LPCRITICAL_SECTION)&g->lock);
    unsigned long long copy = self->MinAlignMask + 1;
    if (minAlign > copy)
        copy = minAlign;
    unsigned long long doubledAlign = copy;
    if (copy > 0x1000)
        doubledAlign = 2 * copy;
    unsigned long long y = ((~(copy - 1)) & (doubledAlign + size - 1)) + granularity - 1;
    unsigned long long alignedSize = y - (y % granularity);
    unsigned long long sh = self->Allocator_MinAlignShift;
    unsigned long long sz = ((((alignedSize + (1ULL << sh) - 1) >> sh) + 0xF) >> 4) << 2;
    Struct_141194860* r = GHeapAllocEngine_allocSegment(self, 0xA, alignedSize, 0x1000u, sz, limHandlerOK);
    if (r)
        GHeapAllocBitSet2_InitSegment(&self->Allocator_MinAlignShift, r);
    LeaveCriticalSection((LPCRITICAL_SECTION)&g->lock);
    return (GHeapSegment*)r;
}

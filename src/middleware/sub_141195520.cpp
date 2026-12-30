// name: GHeapAllocEngine::freeSegmentTiny  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GHeapAllocEngine::freeSegmentTiny(GHeapSegment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141195520: lock-guarded slot update; conditionally calls sub_141195860, then LeaveCriticalSection.
#include "types/Struct_1411a5ba0.h"
#include "types/Struct_141195860.h"
#include "global_names.h"  // global names

namespace {
// Struct_141195520_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141195520_v2 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141195520_v2) == 0x890, "Struct_141195520_v2 layout");
}

namespace {
// Struct_141195520_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141195520_v5 {
    unsigned char _pad_0[0x20];
    unsigned long long useCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141195520_v5) == 0x28, "Struct_141195520_v5 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long GHeapAllocEngine_releaseSegmentTiny(void* heapAllocEngine, void* seg);  // 141195860
extern "C" char* DAT_14333fdf0;

extern "C" void sub_141195520(Struct_141195860* self, Struct_1411a5ba0* seg /* name src: FO4_PDB */) {
    Struct_141195520_v2* heapRoot = (Struct_141195520_v2*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection(&heapRoot->lock);
    Struct_141195520_v5* unk738 = (Struct_141195520_v5*)self->cachedTinySegment;
    if (unk738 && (unsigned long long)unk738 != (unsigned long long)seg && !unk738->useCount)
        GHeapAllocEngine_releaseSegmentTiny(self, unk738);
    unsigned long long unk718 = self->totalSegmentBytes;
    self->cachedTinySegment = 0;
    if (unk718 - (self->unk650 << self->unk28) == self->unk720) {
        if (unk718 >= seg->unk30 + self->unk700)
            GHeapAllocEngine_releaseSegmentTiny(self, seg);
    } else {
        self->cachedTinySegment = (unsigned long long)seg;
    }
    LeaveCriticalSection(&heapRoot->lock);
}

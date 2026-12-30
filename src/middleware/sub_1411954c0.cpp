// name: GHeapAllocEngine::freeSegmentLocked  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GHeapAllocEngine::freeSegmentLocked(GHeapSegment *))
#include "types/Struct_141193720.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411954c0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411954c0_v {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411954c0_v) == 0x890, "Struct_1411954c0_v layout");
}

extern "C" void GHeapAllocEngine_freeSegment(Struct_141193720* self, unsigned long long seg);  // 1411952e0
extern "C" char* DAT_14333fdf0;

extern "C" void sub_1411954c0(Struct_141193720* self /* src: GUESS (medium) */, unsigned long long seg /* name src: FO4_PDB */) {
    Struct_1411954c0_v* v = (Struct_1411954c0_v*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection((LPCRITICAL_SECTION)&v->lock);
    GHeapAllocEngine_freeSegment(self, seg);
    LeaveCriticalSection((LPCRITICAL_SECTION)&v->lock);
}

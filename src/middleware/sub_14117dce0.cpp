// name: GMemoryHeapPT::VisitHeapSegments  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941, 1 matched callees agree; declared void GMemoryHeapPT::VisitHeapSegments(GHeapSegVisitor *)const)
#include <windows.h>

namespace {
// Struct_14117dce0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117dce0_a1 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117dce0_a1) == 0xD0, "Struct_14117dce0_a1 layout");
}

extern "C" void GHeapAllocEngine_VisitSegments(void* a, void* b);  // 141194650

extern "C" void sub_14117dce0(Struct_14117dce0_a1* heap /* src: GUESS (medium) */, void* visitor /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&heap->lock);
    GHeapAllocEngine_VisitSegments(heap->pEngine, visitor);
    LeaveCriticalSection((LPCRITICAL_SECTION)&heap->lock);
}

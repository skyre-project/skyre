// name: GMemoryHeapPT::VisitMem  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.952, 1 matched callees agree; declared void GMemoryHeapPT::VisitMem(GHeapMemVisitor *,unsigned int))
#include <windows.h>

namespace {
// Struct_14117dd30_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117dd30_a1 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117dd30_a1) == 0xD0, "Struct_14117dd30_a1 layout");
}

extern "C" void GHeapAllocEngine_VisitMem(void* a, void* b, unsigned int c);  // 141194490

extern "C" void sub_14117dd30(Struct_14117dd30_a1* self, void* visitor, unsigned int flags) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    GHeapAllocEngine_VisitMem(self->pEngine, visitor, flags);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}

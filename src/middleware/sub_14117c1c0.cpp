// name: GMemoryHeapPT::Alloc  // src: SCALEFORM_SDK (identical code 1.000; declared void * GMemoryHeapPT::Alloc(unsigned __int64,GAllocDebugInfo const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14117c1c0: if a1->flag(+0xC0) is clear, forward to sub_1411939c0(a1->+0xC8, a2); else lock CS(+0x98), forward, unlock.
#include <windows.h>

namespace {
// Struct_14117c1c0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117c1c0_a1 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x28];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char useLock;                         // C0  src: GUESS (medium)
    unsigned char _pad_C1[0x7];
    void* pEngine;  // C8
};
static_assert(sizeof(Struct_14117c1c0_a1) == 0xD0, "Struct_14117c1c0_a1 layout");
}

extern "C" __int64 GHeapAllocEngine_Alloc_939c0(void* p, __int64 size);  // 1411939c0

extern "C" __int64 sub_14117c1c0(Struct_14117c1c0_a1* self, __int64 size) {
    if (!self->useLock)
        return GHeapAllocEngine_Alloc_939c0(self->pEngine, size);
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&self->lock;
    EnterCriticalSection(cs);
    __int64 memory = GHeapAllocEngine_Alloc_939c0(self->pEngine, size);
    LeaveCriticalSection(cs);
    return memory;
}

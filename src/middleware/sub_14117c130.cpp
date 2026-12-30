// name: GMemoryHeapPT::Alloc  // src: SCALEFORM_SDK (identical code 1.000; declared void * GMemoryHeapPT::Alloc(unsigned __int64,unsigned __int64,GAllocDebugInfo const *))
#include <windows.h>

namespace {
// Struct_14117c130_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117c130_self {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117c130_self) == 0xD0, "Struct_14117c130_self layout");
}

extern "C" long long GHeapAllocEngine_Alloc_93770(void* a, void* b, void* c);  // 141193770

extern "C" long long sub_14117c130(Struct_14117c130_self* self, void* size /* src: GUESS (medium) */, void* alignSize /* src: GUESS (medium) */) {
    if (!((char*)self)[0xC0])
        return GHeapAllocEngine_Alloc_93770(self->pEngine, size, alignSize);
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(cs);
    long long r = GHeapAllocEngine_Alloc_93770(self->pEngine, size, alignSize);
    LeaveCriticalSection(cs);
    return r;
}

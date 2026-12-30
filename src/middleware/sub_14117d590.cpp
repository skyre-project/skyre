// name: GHeapRoot::GetSysAlloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881; declared GSysAllocPaged * GHeapRoot::GetSysAlloc(unsigned __int64))
// Enter CS at this+0x888; if idx!=0 return ptr[idx-1] from array at this+0x8B0 (else this); leave CS.
#include <windows.h>

namespace {
// Struct_14117d590_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GHeapRoot, field names from there)
struct Struct_14117d590_a1 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x28];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long pArenas;                   // 8B0
};
static_assert(sizeof(Struct_14117d590_a1) == 0x8B8, "Struct_14117d590_a1 layout");
}

extern "C" __int64 sub_14117d590(Struct_14117d590_a1* self, __int64 arena) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;
    __int64 v = (__int64)self;
    EnterCriticalSection(cs);
    if (arena)
        v = *(__int64*)(self->pArenas + arena * 8 - 8);
    LeaveCriticalSection(cs);
    return v;
}

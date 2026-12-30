// name: GMemoryHeapPT::GetUsedSpace  // src: SCALEFORM_SDK (slot 22 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// Enters the critical section at this+0x98, calls sub_141194080(this->+0xC8), leaves the section, returns the call result.
#include <windows.h>

namespace {
// Struct_14117d840_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117d840_self {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long pEngine;                    // C8
};
static_assert(sizeof(Struct_14117d840_self) == 0xD0, "Struct_14117d840_self layout");
}

extern "C" __int64 Scaleform_HeapPT_AllocEngine_GetUsedSpace(__int64 self);  // 141194080

extern "C" __int64 sub_14117d840(Struct_14117d840_self* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(cs);
    __int64 r = Scaleform_HeapPT_AllocEngine_GetUsedSpace(self->pEngine);
    LeaveCriticalSection(cs);
    return r;
}

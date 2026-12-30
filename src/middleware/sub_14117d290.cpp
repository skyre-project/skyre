// name: GMemoryHeapPT::GetFootprint  // src: SCALEFORM_SDK (slot 20 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117d290: lock this+0x98, return sub_141193f30(this->+0xC8) under the lock, unlock.
#include <windows.h>

namespace {
// Struct_14117d290_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117d290_a1 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117d290_a1) == 0xD0, "Struct_14117d290_a1 layout");
}

extern "C" unsigned long long GHeapPT_AllocEngine_GetFootprint(char* a);  // 141193f30

extern "C" unsigned long long sub_14117d290(Struct_14117d290_a1* heap /* src: GUESS (medium) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&heap->lock;
    EnterCriticalSection(cs);
    unsigned long long r = GHeapPT_AllocEngine_GetFootprint(heap->pEngine);
    LeaveCriticalSection(cs);
    return r;
}

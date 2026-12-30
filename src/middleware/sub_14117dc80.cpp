// name: GMemoryHeapPT::SetLimitHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared void GMemoryHeapPT::SetLimitHandler(GMemoryHeap::LimitHandler *))
// Enter CS at this+0x98, store arg2 into (*(this+0xC8))+0x748, leave CS.
#include <windows.h>

namespace {
// Struct_14117dc80_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117dc80_unkC8 {
    unsigned char _pad_0[0x748];
    long long unk748;  // 748
};
static_assert(sizeof(Struct_14117dc80_unkC8) == 0x750, "Struct_14117dc80_unkC8 layout");
}

namespace {
// Struct_14117dc80_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117dc80_a1 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14117dc80_unkC8* pEngine;      // C8
};
static_assert(sizeof(Struct_14117dc80_a1) == 0xD0, "Struct_14117dc80_a1 layout");
}

extern "C" void sub_14117dc80(Struct_14117dc80_a1* heap /* src: GUESS (low) */, __int64 engineSetting /* src: GUESS (low) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&heap->lock);
    heap->pEngine->unk748 = engineSetting;
    LeaveCriticalSection((LPCRITICAL_SECTION)&heap->lock);
}

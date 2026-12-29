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
    unsigned char unk98[0x30];          // 98  src: SHAPE (embedded object: address only)
    Struct_14117dc80_unkC8* pEngine;      // C8
};
static_assert(sizeof(Struct_14117dc80_a1) == 0xD0, "Struct_14117dc80_a1 layout");
}

extern "C" void sub_14117dc80(Struct_14117dc80_a1* a1, __int64 a2) {
    EnterCriticalSection((LPCRITICAL_SECTION)&a1->unk98);
    a1->pEngine->unk748 = a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&a1->unk98);
}

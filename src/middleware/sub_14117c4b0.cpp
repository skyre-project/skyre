// name: GMemoryHeapPT::AllocSysDirect  // src: SCALEFORM_SDK (slot 17 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// Locked allocation wrapper: rounds request up to block size, accounts it at +0x160, forwards to backend vfunc+0x20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117c4b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c4b0_s {
    unsigned char _pad_0[0x140];
    void* unk140;  // 140
    unsigned char _pad_148[0x8];
    unsigned long long unk150;          // 150
    unsigned long long align;          // 158  src: GUESS (low)
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x720];
    unsigned char unk888[0x8];  // 888  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117c4b0_s) == 0x890, "Struct_14117c4b0_s layout");
}

extern "C" char* DAT_14333fdf0;

extern "C" __int64 sub_14117c4b0(__int64 a1, unsigned __int64 requested /* src: GUESS (medium) */) {
    Struct_14117c4b0_s* s = (Struct_14117c4b0_s*)Scaleform_HeapPT_GlobalRoot;
    EnterCriticalSection((LPCRITICAL_SECTION)&s->unk888);
    unsigned __int64 n = s->unk150;
    unsigned __int64 align = s->align;
    unsigned __int64 v = n + requested - 1;
    unsigned __int64 r = v % n;
    void* h = s->unk140;
    s->unk160 += v - r;
    __int64 res = (*(__int64 (**)(void*, unsigned __int64, unsigned __int64))(*(char**)h + 0x20))(h, v - r, align);
    LeaveCriticalSection((LPCRITICAL_SECTION)&s->unk888);
    return res;
}

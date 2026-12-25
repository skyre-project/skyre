// name: GMutexImpl::TryLock  // src: SCALEFORM_SDK (matching code (stage gap, score 0.861))
// sub_140e14e10: non-blocking wait on handle at *a1; on success bumps dword at a1+0xC and returns 1.
#include <windows.h>

namespace {
// Struct_140e14e10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e14e10_a1 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140e14e10_a1) == 0x10, "Struct_140e14e10_a1 layout");
}

extern "C" char sub_140e14e10(Struct_140e14e10_a1* a1) {
    if (WaitForSingleObject(*(HANDLE*)a1, 0))
        return 0;
    ++a1->unk0C;
    return 1;
}

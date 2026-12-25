// name: hkpListShape::~hkpListShape  // src: COMMONLIB (vtable slot 0x0: ~hkpListShape() override)
// sub_140b40b30: flag-driven dispatch on a1 (pre-call sub_140b40100, then sub_141177a80 or TLS-object vcall); returns a1.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpListShape.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkpListShape_dtor_40100(hkpListShape* self);  // 140b40100
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140b40b30(hkpListShape* a1, char a2) {
    hkpListShape* const self_ = a1;
    hkpListShape_dtor_40100(self_);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x90);
        return a1;
    }
    unsigned short v4 = self_->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x90;
    else
        v5 = v4;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v5);
    return a1;
}

// name: hkaDefaultAnimationControl::~hkaDefaultAnimationControl  // src: COMMONLIB (vtable slot 0x0: ~hkaDefaultAnimationControl() override)
// sub_140bf6890: flag-driven dispatch on a TLS-held object; returns its first argument.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkaDefaultAnimationControl_dtor_f5e50(void* self);  // 140bf5e50
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140bf6890(__int64 a1, char a2) {
    hkReferencedObject* const self_ = (hkReferencedObject*)a1;
    hkaDefaultAnimationControl_dtor_f5e50((void*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)(a1, 0xC0);
        return a1;
    }
    unsigned short v4 = self_->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xC0;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)a1, v5);
    return a1;
}

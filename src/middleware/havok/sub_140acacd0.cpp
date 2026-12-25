// name: hkbRagdollDriver::~hkbRagdollDriver  // src: COMMONLIB (vtable slot 0x0: ~hkbRagdollDriver() override)
// Dispatches a flagged call on a TLS-held object's vtable slot +0x10 (sub_140acacd0).
#include "types/hkMemoryAllocator.h"
#include "types/hkbRagdollDriver.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbRagdollDriver_dtor_c6a00(hkbRagdollDriver* p);  // 140ac6a00
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140acacd0(hkbRagdollDriver* self, char a2) {
    hkbRagdollDriver_dtor_c6a00(self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xD0);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xD0;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v5);
    return self;
}

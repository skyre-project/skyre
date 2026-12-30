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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140acacd0(hkbRagdollDriver* self, char deleteFlags /* src: GUESS (high) */) {
    hkbRagdollDriver_dtor_c6a00(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xD0);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0xD0;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

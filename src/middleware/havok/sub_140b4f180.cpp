// name: hkpAabbPhantom::~hkpAabbPhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpAabbPhantom() override)
// sub_140b4f180: flag-driven dispatch on object at a1 (sub_140b4e440 pre-call, then either sub_141177a80 or TLS vtable call); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkpAabbPhantom_dtor_4e440(void* p);  // 140b4e440
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b4f180(hkReferencedObject* self, char a2) {
    hkpAabbPhantom_dtor_4e440(self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x130);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x130;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v5);
    return self;
}

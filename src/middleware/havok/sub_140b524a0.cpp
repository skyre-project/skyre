// name: hkpPositionConstraintMotor::~hkpPositionConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// hkBaseObject init: set vtable; if (flags&1) { if (flags&4) sub_141177a80(this,0x30); else forward this+size(word@+8, 0xFFFF->0x30) to TLS object vfunc +0x10 }; return this.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140b524a0(hkReferencedObject* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned int v4;
    if (v3 == 0xFFFF)
        v4 = 0x30;
    else
        v4 = v3;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return self;
}

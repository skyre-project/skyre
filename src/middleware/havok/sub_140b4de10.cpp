// name: hkpRigidBody::~hkpRigidBody  // src: COMMONLIB (vtable slot 0x0: ~hkpRigidBody() override)
// sub_140b4de10: flag-driven dispatch on object a1 (TLS vtable call or sub_141177a80 path), returns a1
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkpRigidBody_dtor_4cbb0(void** a);  // 140b4cbb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140b4de10(hkpRigidBody* self, char a2) {
    hkpRigidBody_dtor_4cbb0((void**)self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x2D0);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x2D0;
    else
        v5 = v4;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, v5);
    return self;
}

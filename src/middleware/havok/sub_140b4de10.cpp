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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b4de10(hkpRigidBody* self, char flags /* src: GUESS (high) */) {
    hkpRigidBody_dtor_4cbb0((void**)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x2D0);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x2D0;
    else
        allocSize = sizeField;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}

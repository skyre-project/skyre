// name: hkpConstraintChainInstance::~hkpConstraintChainInstance  // src: EXE (RTTI: slot 0 of hkpConstraintChainInstance's vtable, the deleting destructor)
// sub_140b51bb0: flag-gated dispatch on a1 (sub_141177a80 or TLS-object vtable slot +0x10)
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintChainInstance.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpConstraintChainInstance_dtor_78480(hkpConstraintChainInstance*);  // 140b78480
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConstraintChainInstance* sub_140b51bb0(hkpConstraintChainInstance* self, char flags) {
    hkpConstraintChainInstance_dtor_78480(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x88);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x88;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

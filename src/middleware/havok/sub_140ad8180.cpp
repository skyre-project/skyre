// name: hkbAnimationBindingSet::~hkbAnimationBindingSet  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140ad8180: flag-gated dispatch via TLS-held object vtable (+0x10); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkbAnimationBindingSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbAnimationBindingSet_dtor_f9a30(void* a);  // 140af9a30
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad8180(hkbAnimationBindingSet* self, char deleteFlags /* src: GUESS (high) */) {
    hkbAnimationBindingSet_dtor_f9a30(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

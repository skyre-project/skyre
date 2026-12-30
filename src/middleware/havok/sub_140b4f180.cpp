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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b4f180(hkReferencedObject* self, char flags /* src: GUESS (high) */) {
    hkpAabbPhantom_dtor_4e440(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x130);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x130;
    else
        allocSize = sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

// name: hkMemoryResourceContainer::~hkMemoryResourceContainer  // src: EXE (RTTI: slot 0 of hkMemoryResourceContainer's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b33f00: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkMemoryResourceContainer_dtor_33280(hkMemoryResourceContainer*, unsigned);  // 140b33280
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkMemoryResourceContainer* sub_140b33f00(hkMemoryResourceContainer* self, unsigned flags) {
    hkMemoryResourceContainer_dtor_33280(self, flags);
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned curMemSizeAndFlags;
    if (memSizeAndFlags == 0xFFFF)
        curMemSizeAndFlags = 0x40;
    else
        curMemSizeAndFlags = memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, curMemSizeAndFlags);
    return self;
}

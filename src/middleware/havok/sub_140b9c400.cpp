// name: hkpPoweredChainMapper::~hkpPoweredChainMapper  // src: EXE (RTTI: slot 0 of hkpPoweredChainMapper's vtable, the deleting destructor)
// sub_140b9c400: flag-gated TLS-dispatched virtual call on a(1) with size from a1+8 (0xFFFF -> 0x40)
#include "types/hkpPoweredChainMapper.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpPoweredChainMapper_dtor_a49e0(hkpPoweredChainMapper* a, unsigned int f);  // 140ba49e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkpPoweredChainMapper* sub_140b9c400(hkpPoweredChainMapper* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    hkpPoweredChainMapper_dtor_a49e0(self, flags);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x40;
    else
        n = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, n);
    return self;
}

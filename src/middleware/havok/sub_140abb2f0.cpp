// name: hkBsdSocket::~hkBsdSocket  // src: EXE (RTTI: slot 0 of hkBsdSocket's vtable, the deleting destructor)
// sub_140abb2f0: ref-release-style dispatch on flag bits, with TLS-held manager vtable call
#include "types/hkBsdSocket.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkBsdSocket_dtor_baad0(void* p);  // 140abaad0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBsdSocket* sub_140abb2f0(hkBsdSocket* self, char flags) {
    if (!(flags & 1)) {
        hkBsdSocket_dtor_baad0(self);
        return self;
    }
    hkBsdSocket_dtor_baad0(self);
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x48);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0x48u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

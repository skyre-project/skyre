// name: hkxAttributeHolder::~hkxAttributeHolder  // src: EXE (RTTI: slot 0 of hkxAttributeHolder's vtable, the deleting destructor)
// sub_140c486a0: conditional dispatch on flag bits of a2 (tls-backed virtual call with size from a1+8).
#include "types/hkxAttributeHolder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder*);  // 140ca1fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxAttributeHolder* sub_140c486a0(hkxAttributeHolder* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkxAttributeHolder_dtor_a1fb0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (w == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}

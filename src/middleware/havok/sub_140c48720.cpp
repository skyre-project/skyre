// name: hkxCamera::~hkxCamera  // src: EXE (RTTI: slot 0 of hkxCamera's vtable, the deleting destructor)
// hkBaseObject scalar deleting destructor: reset vptr, free or release via TLS allocator (sub_140c48720)
#include "types/hkxCamera.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxCamera* sub_140c48720(hkxCamera* self, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockBytes = (w == 0xFFFF) ? 0x50u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(self, blockBytes);
    return self;
}

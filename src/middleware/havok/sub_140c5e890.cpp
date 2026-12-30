// name: hkDataWorld::~hkDataWorld  // src: EXE (RTTI: slot 0 of hkDataWorld's vtable, the deleting destructor)
// sub_140c5e890: hkBaseObject dtor-like: set vptr; if (flags&1) free via TLS manager or sub_141177a80
#include "types/hkDataWorld.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDataWorld* sub_140c5e890(hkDataWorld* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0x10);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x10;
    else
        blockBytes = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)self), blockBytes);
    return self;
}

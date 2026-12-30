// name: hkSocket::ReaderAdapter::~ReaderAdapter  // src: EXE (RTTI: slot 0 of hkSocket::ReaderAdapter's vtable, the deleting destructor)
// sub_140ab85d0: hkBaseObject init/dispatch (vtable store, TLS manager dispatch or direct free by size)
#include "types/hkSocket__ReaderAdapter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkSocket__ReaderAdapter* sub_140ab85d0(hkSocket__ReaderAdapter* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}

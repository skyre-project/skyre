// name: hkSocket::WriterAdapter::~WriterAdapter  // src: EXE (RTTI: slot 0 of hkSocket::WriterAdapter's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr; if flags&1 release (flags&4: sized free, else TLS manager vcall)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkSocket__WriterAdapter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ab8660(hkSocket__WriterAdapter* self, unsigned char flags) {
    hkSocket__WriterAdapter* p = self;
    *(char**)p = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short sz = p->memSizeAndFlags;
    unsigned int blockSize;
    if (sz == 0xFFFF)
        blockSize = 0x18;
    else
        blockSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}

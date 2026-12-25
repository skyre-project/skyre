// name: hkpCollisionAgent::~hkpCollisionAgent  // src: EXE (RTTI: slot 0 of hkpCollisionAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style thunk: set vtable, optional free via TLS allocator (sub_140b3cc00)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCollisionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpCollisionAgent* sub_140b3cc00(hkpCollisionAgent* self, unsigned char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((char*)self, sz);
    return self;
}

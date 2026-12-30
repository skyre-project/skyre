// name: hkpConvexListAgent::~hkpConvexListAgent  // src: EXE (RTTI: slot 0 of hkpConvexListAgent's vtable, the deleting destructor)
#include "types/hkpConvexListAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// hkBaseObject init/teardown: set vtable, optional free via sub_141177a80 or TLS manager vcall.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConvexListAgent* sub_140c8d0a0(hkpConvexListAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xA0);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned allocSize = (sz == 0xFFFF) ? 0xA0u : (unsigned)sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

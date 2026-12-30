// name: hkBuiltinTypeRegistry::~hkBuiltinTypeRegistry  // src: EXE (RTTI: slot 0 of hkBuiltinTypeRegistry's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: reset vptr, free via TLS memory manager if flag bit 0 set.
#include "types/hkBuiltinTypeRegistry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBuiltinTypeRegistry* sub_140b2ea20(hkBuiltinTypeRegistry* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sz == 0xFFFF)
        allocSize = 0x10;
    else
        allocSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, allocSize);
    return self;
}

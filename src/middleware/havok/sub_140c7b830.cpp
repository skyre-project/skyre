// name: hkpBvAgent::~hkpBvAgent  // src: EXE (RTTI: slot 0 of hkpBvAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vtable, optional free (0x28) or TLS-manager dispatch by size
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpBvAgent* sub_140c7b830(hkpBvAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int v;
    if (sz == 0xFFFF)
        v = 0x28;
    else
        v = sz;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = value->heap;
    mgr->blockFree(self, v);
    return self;
}

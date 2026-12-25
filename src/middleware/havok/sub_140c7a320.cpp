// name: hkpBoxBoxAgent::~hkpBoxBoxAgent  // src: EXE (RTTI: slot 0 of hkpBoxBoxAgent's vtable, the deleting destructor)
#include "types/hkpBoxBoxAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpBoxBoxAgent* sub_140c7a320(hkpBoxBoxAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))&crt_global_delete)(self, 0x60);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x60u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(self, sz);
    return self;
}

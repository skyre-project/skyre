// name: hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster  // src: COMMONLIB (vtable slot 0x0: ~hkpSimpleWorldRayCaster() override = default)
// hkpBroadPhaseCastCollector deleting dtor: set vptr; if (flags&1) free via TLS memory manager or sub_141177a80.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimpleWorldRayCaster.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419f4ef8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140b5cc70(hkpSimpleWorldRayCaster* self, char flags) {
    *(void**)self = hkpBroadPhaseCastCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            mm->blockFree(self, 0x50);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
    }
    return self;
}

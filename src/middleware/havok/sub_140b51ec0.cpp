// name: hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog  // src: EXE (RTTI: slot 0 of hkpDefaultWorldMemoryWatchDog's vtable, the deleting destructor)
// hkBaseObject scalar dtor/free: set vptr, optional free (flag 4) or TLS-dispatched release (flag 1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDefaultWorldMemoryWatchDog.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpDefaultWorldMemoryWatchDog* sub_140b51ec0(hkpDefaultWorldMemoryWatchDog* self, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x18;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}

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

extern "C" hkpDefaultWorldMemoryWatchDog* sub_140b51ec0(hkpDefaultWorldMemoryWatchDog* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x18;
    else
        v4 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v4);
    return self;
}

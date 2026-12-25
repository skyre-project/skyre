// name: hkResourceContainer::~hkResourceContainer  // src: EXE (RTTI: slot 0 of hkResourceContainer's vtable, the deleting destructor)
// hkBaseObject ctor / conditional deleting dtor: set vtable, optional free or TLS-manager release.
#include "types/hkMemoryAllocator.h"
#include "types/hkResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkResourceContainer* sub_140b34080(hkResourceContainer* self, char a2) {
    *(char**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v4;
    if (w == 0xFFFF)
        v4 = 0x10;
    else
        v4 = w;
    hkMemoryAllocator* obj = (hkMemoryAllocator*)(((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xB]);
    obj->blockFree(self, v4);
    return self;
}

// name: hkResourceContainer::~hkResourceContainer  // src: EXE (RTTI: slot 0 of hkResourceContainer's vtable, the deleting destructor)
// hkBaseObject ctor / conditional deleting dtor: set vtable, optional free or TLS-manager release.
#include "types/hkMemoryAllocator.h"
#include "types/hkResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkResourceContainer* sub_140b34080(hkResourceContainer* self, char flags /* src: GUESS (high) */) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize;
    if (w == 0xFFFF)
        allocSize = 0x10;
    else
        allocSize = w;
    hkMemoryAllocator* obj = (hkMemoryAllocator*)(((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xB]);
    obj->blockFree(self, allocSize);
    return self;
}

// name: hkbHandle::~hkbHandle  // src: EXE (RTTI: slot 0 of hkbHandle's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbHandle.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkbHandle* sub_140ae3e80(hkbHandle* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int edi = (w == 0xFFFF) ? 0x30u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, edi);
    return self;
}

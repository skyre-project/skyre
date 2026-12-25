// name: hkpCharacterControllerCinfo::~hkpCharacterControllerCinfo  // src: EXE (RTTI: slot 0 of hkpCharacterControllerCinfo's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkBaseObject-style ctor with flag-driven dispatch via TLS-held object (sub_140b15a50)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCharacterControllerCinfo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpCharacterControllerCinfo* sub_140b15a50(hkpCharacterControllerCinfo* self, unsigned char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int curMemSizeAndFlags;
    if (memSizeAndFlags == 0xFFFF)
        curMemSizeAndFlags = 0x10;
    else
        curMemSizeAndFlags = memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, curMemSizeAndFlags);
    return self;
}

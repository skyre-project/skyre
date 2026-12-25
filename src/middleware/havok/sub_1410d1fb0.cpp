// name: hkbSetLocalTimeOfClipGeneratorCommand::~hkbSetLocalTimeOfClipGeneratorCommand  // src: EXE (RTTI: slot 0 of hkbSetLocalTimeOfClipGeneratorCommand's vtable, the deleting destructor)
// sub_1410d1fb0: hkBaseObject init; sets vtable, then optional free/dispatch by flags.
#include "types/hkbSetLocalTimeOfClipGeneratorCommand.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbSetLocalTimeOfClipGeneratorCommand* sub_1410d1fb0(hkbSetLocalTimeOfClipGeneratorCommand* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned v4 = (v3 == 0xFFFF) ? 0x20u : (unsigned)v3;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v4);
    return self;
}

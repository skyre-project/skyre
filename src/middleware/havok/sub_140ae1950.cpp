// name: hkbAttachmentSetup::~hkbAttachmentSetup  // src: EXE (RTTI: slot 0 of hkbAttachmentSetup's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAttachmentSetup.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// hkBaseObject ctor: set vtable; if (flags&1) free-or-virtual-dispatch via TLS manager
extern "C" hkbAttachmentSetup* sub_140ae1950(hkbAttachmentSetup* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x30;
    else
        v4 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v4);
    return self;
}

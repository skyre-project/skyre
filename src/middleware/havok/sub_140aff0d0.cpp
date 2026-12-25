// name: hkbAttachmentFixupSceneModifier::~hkbAttachmentFixupSceneModifier  // src: EXE (RTTI: slot 0 of hkbAttachmentFixupSceneModifier's vtable, the deleting destructor)
// hkBaseObject ctor: set vftable; if flags&1, free-or-dispatch via TLS allocator vtable slot 0x10.
#include "types/hkbAttachmentFixupSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aff0d0(hkbAttachmentFixupSceneModifier* a1, char a2) {
    hkbAttachmentFixupSceneModifier* self = a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x18);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x18;
    else
        v4 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}

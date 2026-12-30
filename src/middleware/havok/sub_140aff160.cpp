// name: hkbAttachmentSceneModifier::~hkbAttachmentSceneModifier  // src: EXE (RTTI: slot 0 of hkbAttachmentSceneModifier's vtable, the deleting destructor)
// sub_140aff160: hkBaseObject ctor/dtor helper; sets vptr, optionally frees or dispatches via TLS object.
#include "types/hkbAttachmentSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbAttachmentSceneModifier* sub_140aff160(hkbAttachmentSceneModifier* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

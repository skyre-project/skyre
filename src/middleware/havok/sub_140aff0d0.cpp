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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aff0d0(hkbAttachmentFixupSceneModifier* node /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbAttachmentFixupSceneModifier* self = node;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return node;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(node, 0x18);
        return node;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x18;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(node, allocSize);
    return node;
}

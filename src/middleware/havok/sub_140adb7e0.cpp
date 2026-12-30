// name: hkbHandIkFixupSceneModifier::~hkbHandIkFixupSceneModifier  // src: EXE (RTTI: slot 0 of hkbHandIkFixupSceneModifier's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style helper: set vtable, then free-or-dispatch by flag bits.
#include "types/hkbHandIkFixupSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbHandIkFixupSceneModifier* sub_140adb7e0(hkbHandIkFixupSceneModifier* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int memSize;
    if (w == 0xFFFF)
        memSize = 0x10;
    else
        memSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, memSize);
    return self;
}

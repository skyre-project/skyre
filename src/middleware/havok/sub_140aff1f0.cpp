// name: hkbCharacterControllerSceneModifier::~hkbCharacterControllerSceneModifier  // src: EXE (RTTI: slot 0 of hkbCharacterControllerSceneModifier's vtable, the deleting destructor)
// hkBaseObject vtable store + conditional free / TLS-manager dispatch (sub_140aff1f0)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterControllerSceneModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aff1f0(hkbCharacterControllerSceneModifier* node /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbCharacterControllerSceneModifier* self = node;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return node;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(node, 0x28);
        return node;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz;
    if (w == 0xFFFF)
        sz = 0x28;
    else
        sz = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(node, sz);
    return node;
}

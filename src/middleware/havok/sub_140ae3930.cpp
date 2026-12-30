// name: hkbGeneratorTransitionEffectInternalState::~hkbGeneratorTransitionEffectInternalState  // src: EXE (RTTI: slot 0 of hkbGeneratorTransitionEffectInternalState's vtable, the deleting destructor)
// sub_140ae3930: hkBaseObject init; sets vtable, then optional TLS-dispatched or direct sub-init by flags.
#include "types/hkbGeneratorTransitionEffectInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbGeneratorTransitionEffectInternalState* sub_140ae3930(hkbGeneratorTransitionEffectInternalState* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0) return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

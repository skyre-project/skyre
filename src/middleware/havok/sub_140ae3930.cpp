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

extern "C" hkbGeneratorTransitionEffectInternalState* sub_140ae3930(hkbGeneratorTransitionEffectInternalState* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0) return a1;
    if (a2 & 4) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}

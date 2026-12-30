// name: hkpSphereBoxAgent::~hkpSphereBoxAgent  // src: EXE (RTTI: slot 0 of hkpSphereBoxAgent's vtable, the deleting destructor)
// hkBaseObject-style ctor: set vptr, then conditional free/virtual-dispatch on flags; returns this
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSphereBoxAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c873b0(hkpSphereBoxAgent* agent /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpSphereBoxAgent* self = agent;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return agent;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(agent, 0x20);
        return agent;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** obj = (void**)Value->heap;
    ((hkMemoryAllocator*)obj)->blockFree(agent, allocSize);
    return agent;
}

// name: hkpSphereCapsuleAgent::~hkpSphereCapsuleAgent  // src: EXE (RTTI: slot 0 of hkpSphereCapsuleAgent's vtable, the deleting destructor)
// hkBaseObject ctor: set vtable, then TLS-dispatched or direct release/init by flags (sub_140c82920)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSphereCapsuleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereCapsuleAgent* sub_140c82920(hkpSphereCapsuleAgent* agent /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)agent = hkBaseObject_vftable;
    if (!(flags & 1))
        return agent;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(agent, 0x20);
        return agent;
    }
    unsigned short w = agent->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x20u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(agent, allocSize);
    return agent;
}

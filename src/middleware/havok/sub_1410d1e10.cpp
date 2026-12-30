// name: hkbParticleSystemEventPayload::~hkbParticleSystemEventPayload  // src: EXE (RTTI: slot 0 of hkbParticleSystemEventPayload's vtable, the deleting destructor)
// sub_1410d1e10: hkBaseObject scalar dtor/free thunk (vptr set, optional TLS-dispatched release, returns this)
#include "types/hkMemoryRouter.h"
#include "types/hkbParticleSystemEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbParticleSystemEventPayload* sub_1410d1e10(hkbParticleSystemEventPayload* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sz == 0xFFFF)
        allocSize = 0x50;
    else
        allocSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

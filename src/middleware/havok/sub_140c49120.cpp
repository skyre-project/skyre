// name: hkxTextureInplace::~hkxTextureInplace  // src: EXE (RTTI: slot 0 of hkxTextureInplace's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkxTextureInplace.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkxTextureInplace_dtor_48250(hkxTextureInplace*, unsigned int, void*, void*);  // 140c48250
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// Flag-gated dispatch: runs helper, then forwards to TLS object's vtable slot +0x10 with a1 and size (0xFFFF -> 0x38).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxTextureInplace* sub_140c49120(hkxTextureInplace* self, unsigned int flags, hkReferencedObject* referencedObject, hkpSimulationIsland* simulationIsland) {
    hkxTextureInplace_dtor_48250(self, flags, referencedObject, simulationIsland);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int blockBytes = (memSizeAndFlags == 0xFFFF) ? 0x38u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}

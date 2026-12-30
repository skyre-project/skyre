// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c87320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87320_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c87320_self) == 0x10, "Struct_140c87320_self layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void*);  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c87320(Struct_140c87320_self* self, char deleteFlags /* src: GUESS (high) */) {
    self->vtbl = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        crt_global_delete(self);
        return self;
    }
    unsigned short w = self->allocSize;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

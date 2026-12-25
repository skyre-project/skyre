// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c87320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87320_self {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c87320_self) == 0x10, "Struct_140c87320_self layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void*);  // 141177a80

extern "C" void* sub_140c87320(Struct_140c87320_self* self, char a2) {
    self->unk00 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        crt_global_delete(self);
        return self;
    }
    unsigned short w = self->unk08;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x20;
    else
        v4 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return self;
}

// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>, by order between named slots)
// hkBaseObject scalar-deleting helper: reset vptr, free via TLS memory manager (or sub_141177a80) when flag bit0 set.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c85e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85e90_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c85e90_a1) == 0x10, "Struct_140c85e90_a1 layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c85e90(Struct_140c85e90_a1* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    self->vtbl = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short w = self->allocSize;
    unsigned int sz = (w == 0xFFFF) ? 0x38u : (unsigned int)w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, sz);
    return self;
}

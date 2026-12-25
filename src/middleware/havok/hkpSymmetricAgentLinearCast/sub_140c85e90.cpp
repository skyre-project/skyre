// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>, by order between named slots)
// hkBaseObject scalar-deleting helper: reset vptr, free via TLS memory manager (or sub_141177a80) when flag bit0 set.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c85e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85e90_a1 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c85e90_a1) == 0x10, "Struct_140c85e90_a1 layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c85e90(Struct_140c85e90_a1* a1, char a2) {
    a1->unk00 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x38);
        return a1;
    }
    unsigned short w = a1->unk08;
    unsigned int sz = (w == 0xFFFF) ? 0x38u : (unsigned int)w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(a1, sz);
    return a1;
}

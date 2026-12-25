// name: hkbNode::~hkbNode  // src: COMMONLIB (vtable slot 0x0: ~hkbNode() override)
// sub_140ad1e00: flag-driven release of this object (sub-object cleanup, then free or TLS-dispatched release)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad1e00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad1e00_a1 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x2E];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad1e00_a1) == 0x40, "Struct_140ad1e00_a1 layout");
}

struct Obj;

extern "C" void hkStringPtr_dtor(void* p, unsigned long long a2, void* a3, void* a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140ad1e00(Obj* a1, unsigned a2, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    unsigned char f = a2;
    hkStringPtr_dtor(((Struct_140ad1e00_a1*)a1)->unk38, a2, a3, a4);
    hkbNode_dtor_d1a70(a1);
    if (!(f & 1))
        return a1;
    if (f & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x48);
        return a1;
    }
    unsigned short w = ((Struct_140ad1e00_a1*)a1)->unk08;
    unsigned v7 = (w == 0xFFFF) ? 0x48u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v7);
    return a1;
}

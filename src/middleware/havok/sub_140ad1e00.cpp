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
    unsigned short allocSize;  // 08  src: GUESS (medium)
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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad1e00(Obj* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    unsigned char f = deleteFlags;
    hkStringPtr_dtor(((Struct_140ad1e00_a1*)self)->unk38, deleteFlags, a3, a4);
    hkbNode_dtor_d1a70(self);
    if (!(f & 1))
        return self;
    if (f & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x48);
        return self;
    }
    unsigned short w = ((Struct_140ad1e00_a1*)self)->allocSize;
    unsigned allocSize = (w == 0xFFFF) ? 0x48u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}

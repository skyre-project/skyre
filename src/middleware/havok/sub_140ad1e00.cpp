// name: hkbNode::~hkbNode  // src: COMMONLIB (vtable slot 0x0: ~hkbNode() override)
// sub_140ad1e00: flag-driven release of this object (sub-object cleanup, then free or TLS-dispatched release)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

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

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad1e00(Obj* self /* src: GUESS (high) */, unsigned deleteFlags) throw(...) {
    hkStringPtr_dtor(((Struct_140ad1e00_a1*)self)->unk38);
    hkbNode_dtor_d1a70(self);
    havok::FinishDelete(self, deleteFlags, 0x48);
    return self;
}

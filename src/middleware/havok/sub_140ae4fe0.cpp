// name: hkbRigidBodyRagdollControlsModifier::~hkbRigidBodyRagdollControlsModifier  // src: EXE (RTTI: slot 0 of hkbRigidBodyRagdollControlsModifier's vtable, the deleting destructor)
// Teardown/release helper: drops held ref at +0x90, runs base cleanup, then frees or dispatches to the TLS allocator by flags.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140ae4fe0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae4fe0_p {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x2E];
    unsigned char name[0x58];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* referencedObject;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae4fe0_p) == 0x98, "Struct_140ae4fe0_p layout");
}
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Obj* sub_140ae4fe0(Obj* self, unsigned flags) throw(...) {
    Struct_140ae4fe0_p* p = (Struct_140ae4fe0_p*)self;
    if (p->referencedObject)
        hkReferencedObject_RemoveReference((RefObj*)p->referencedObject);
    p->referencedObject = 0;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70(self);
    havok::FinishDelete(self, flags, 0xa0);
    return self;
}

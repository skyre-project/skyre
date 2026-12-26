// RagdollSystemUtils__SetRagdollGraphSyncFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollSystemUtils__SetRagdollGraphSyncFunctor.h
#include "types/RagdollSystemUtils__SetRagdollGraphSyncFunctor.h"
// sub_1405561a0 -- if (*pp) { (*pp)->vf12(this[1]); this[0] = 1; } return 1
namespace {
// Struct_1405561a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405561a0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405561a0_obj) == 0x8, "Struct_1405561a0_obj layout");
}
namespace {
}

// sub_1405561a0  name: RagdollSystemUtils::SetRagdollGraphSyncFunctor::operator()  // src: FO4_PDB (RagdollSystemUtils::SetRagdollGraphSyncFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_1405561a0 -- if (*pp) { (*pp)->vf12(this[1]); this[0] = 1; } return 1
int RagdollSystemUtils__SetRagdollGraphSyncFunctor::sub_1405561a0(void*** aspGraph /* name src: FO4_PDB */) {
    SKD_FN(1405561a0);
    RagdollSystemUtils__SetRagdollGraphSyncFunctor* self = this;
    Struct_1405561a0_obj* obj = (Struct_1405561a0_obj*)*aspGraph;  // src: GUESS (medium) pointee of handle
    if (obj) {
        // vtable slot 12 (+0x60) takes one byte argument taken from self[1]
        ((void (*)(void*, unsigned char))(((void**)obj->unk00)[12]))(obj, self->enableSync);
        self->success = 1;
    }
    return 1;
}

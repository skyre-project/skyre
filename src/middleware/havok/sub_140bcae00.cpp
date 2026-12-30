// name: BShkbAnimationGraph::IsRagdollInWorld  // src: GUESS (confidence: medium) (whether the graph has a physics world and the first body of its ragdoll is in a world)
// sub_140bcae00 -- true when the object has a controller (+0x238), a resolved resource
// (sub_140ac6cb0 on +0xf0) whose first sub-entry (+0x10 -> [0]) itself has a non-null +0x10.
#include "types/BShkbAnimationGraph.h"

namespace {
// Struct_140bcae00_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcae00_c {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bcae00_c) == 0x18, "Struct_140bcae00_c layout");
}

namespace {
// Struct_140bcae00_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcae00_q {
    unsigned char _pad_0[0x10];
    void* rigidBodies;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcae00_q) == 0x18, "Struct_140bcae00_q layout");
}
extern "C" char* hkbRagdollDriver_getRagdoll(void*);  // 140ac6cb0
extern "C" bool sub_140bcae00(BShkbAnimationGraph* self) {
    if (self->physicsWorld == nullptr) return false;
    if (self->characterInstance.unk30 == 0) return false;
    if (hkbRagdollDriver_getRagdoll(self->characterInstance.unk30) == 0) return false;
    Struct_140bcae00_q* q;
    if (self->characterInstance.unk30 == 0)
        q = 0;
    else
        q = (Struct_140bcae00_q*)hkbRagdollDriver_getRagdoll(self->characterInstance.unk30);
    Struct_140bcae00_c* c = (Struct_140bcae00_c*)*(char**)q->rigidBodies;
    if (c == 0) return false;
    if (c->unk10 == 0) return false;
    return true;
}

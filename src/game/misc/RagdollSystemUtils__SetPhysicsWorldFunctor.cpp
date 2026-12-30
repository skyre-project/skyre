// RagdollSystemUtils__SetPhysicsWorldFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollSystemUtils__SetPhysicsWorldFunctor.h
#include "types/RagdollSystemUtils__SetPhysicsWorldFunctor.h"
#include "types/BSIRagdollDriver.h"
namespace {
// Struct_140556020_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556020_objSlot {
    void* ragdollDriver;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140556020_objSlot) == 0x8, "Struct_140556020_objSlot layout");
}
namespace {
// Struct_140556020_visitCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140556020_visitCtx {
    long long physicsWorld;                    // 00  src: GUESS (medium)
    char success;                       // 08  // src: FO4_PDB (confidence: medium) (RagdollSystemUtils::SetPhysicsWorldFunctor::bSuccess)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140556020_visitCtx) == 0x10, "Struct_140556020_visitCtx layout");
}

// sub_140556020  name: RagdollSystemUtils::SetPhysicsWorldFunctor::operator()  // src: FO4_PDB (order: between 140555dc0 and 140556080; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 41, here 41)
// sub_140556020 -- visitor step: if the slot holds an object, call its virtual slot 4 with the context word and mark the
// context as handled (+8 = 1). Always returns 1.
unsigned long long RagdollSystemUtils__SetPhysicsWorldFunctor::sub_140556020(void* objSlot__p) {
    SKD_FN(140556020);
    Struct_140556020_visitCtx* visitCtx /* src: GUESS (medium) */ = (Struct_140556020_visitCtx*)this;
    Struct_140556020_objSlot* objSlot /* src: GUESS (medium) */ = (Struct_140556020_objSlot*)objSlot__p;
    long long* obj = (long long*)objSlot->ragdollDriver;  // src: GUESS (medium)
    if (obj != 0) {
        // vtable slot 4 (+0x20); no class header is available for this object
        ((BSIRagdollDriver*)obj)->SetWorld((bhkWorld*)visitCtx->physicsWorld);
        visitCtx->success = 1;  // mark the context as handled
    }
    return 1;
}

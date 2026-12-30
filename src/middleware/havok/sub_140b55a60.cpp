// name: hkpWorld::removeConstraint  // src: HAVOK_SDK (similar code, object vote 0.810, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkpWorld::removeConstraint(hkpConstraintInstance *))
// sub_140b55a60 -- world: remove one entity `ent`; writes success flag to *out and returns out. If a batch is open enqueue a type-0xa command (*out=0);
// else open batch, (ent->vfn[6]()==1 && ent->+0x80->+0x10==self) -> sub_140b55e60(self); release/detach via sub_140aa26b0, sub_140b5ea10(self,ent,1),
// sub_140b643b0(ent,self), sub_140aa2770; close batch; *out=1.
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "havok_world_batch_commands.h"

namespace {
// Struct_140b55a60_ent_unk80: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b55a60_ent::unk80; class not known)
struct Struct_140b55a60_ent_unk80 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b55a60_ent_unk80) == 0x18, "Struct_140b55a60_ent_unk80 layout");
}

namespace {
// Struct_140b55a60_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55a60_ent {
    void* unk00;  // 00
    unsigned char _pad_8[0x78];
    Struct_140b55a60_ent_unk80* action;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b55a60_ent) == 0x88, "Struct_140b55a60_ent layout");
}
extern "C" long long hkpWorld_removeActionImmediately(ahkpWorld* self, void* action);  // 140b55e60
extern "C" void hkpWorldOperationUtil_removeConstraintImmediately(hkpWorld* self, void* ent, int f);  // 140b5ea10
extern "C" void hkpConstraintInstance_setFixedRigidBodyPointersToZero(void* ent, hkpWorld* self);  // 140b643b0

extern "C" bool* sub_140b55a60(ahkpWorld* self, bool* out, Struct_140b55a60_ent* ent) {
    if (self->criticalOperationsLockCount != 0) {
        Cmd c;
        c.type = 0xA;
        c.arg = ent;
        hkpWorld_queueOperation(self, &c);
        *out = 0;
        return out;
    }
    self->criticalOperationsLockCount = 1;
    int k = ((int (*)(void*))((void**)ent->unk00)[0x30 / 8])(ent);
    if (k == 1 && ent->action->unk10 == (char*)self) hkpWorld_removeActionImmediately(self, ent->action);
    hkReferencedObject_AddReference(ent);
    hkpWorldOperationUtil_removeConstraintImmediately(self, ent, 1);
    hkpConstraintInstance_setFixedRigidBodyPointersToZero(ent, self);
    hkReferencedObject_RemoveReference(ent);
    CloseBatch((char*)self);
    *out = 1;
    return out;
}

// ActorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorPackage.cpp.
#include "types/ActorPackage.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/ActorPackageData.h"
#include "types/PackageProcedureNodeState.h"
namespace {
// Struct_1406e01d0_self: the fields this code uses; src: SHAPE (1 accesses, passed to methods of ActorPackage, field names from there)
struct Struct_1406e01d0_self {
    unsigned char _pad_0[0x10];
    void** data;                       // 10
};
static_assert(sizeof(Struct_1406e01d0_self) == 0x18, "Struct_1406e01d0_self layout");
}
extern "C" void ActorPackage_SetPackageData(char* self, void** n);
#define EHCALL(x) try { x; } catch (...) { throw; }

// sub_1406e01d0  name: ActorPackage::ResetAndReleaseHeldObject  // src: GUESS (confidence: low) (calls a reset helper, then virtual slot +0x20 on the object at +0x10 if non-null)
void ActorPackage::ResetAndReleaseHeldObject() {
    SKD_FN(1406e01d0);
    Struct_1406e01d0_self* self /* src: GUESS (medium) */ = (Struct_1406e01d0_self*)this;
  EHCALL(ActorPackage_SetPackageData((char*)self, 0));
  // Object at +0x10 is the held item; its slot +0x20 is the release hook.
  void** heldObject = self->data;  // src: GUESS (low)
  if (heldObject) EHCALL(((void (*)(void*))(*(const ActorPackageData_vtbl**)heldObject)->ClearProcedureExecState)(heldObject));  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1406e0620  name: ActorPackage::GetProcedureExecState  // src: FO4_PDB (order: between 1406e0300 and 1406e08a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 19, here 19)
// sub_1406e0620 -- call virtual slot 2 (+0x10) of the object at this+0x10, or 0 if none.
void* ActorPackage::GetProcedureExecState() {
    SKD_FN(1406e0620);
    PackageProcedureNodeState* self = (PackageProcedureNodeState*)this;
    ActorPackageData* subObj = self->ownerNode;  // src: GUESS (medium) (sub-object held at +0x10)
    if (!subObj) return 0;
    return ((void* (*)(char*))(*(ActorPackageData_vtbl**)subObj)->GetProcedureExecState)((char*)subObj);
}

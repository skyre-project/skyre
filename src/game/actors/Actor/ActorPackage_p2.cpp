// ActorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorPackage.cpp.
#include "types/ActorPackage.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/ActorPackageData.h"
#include "types/PackageProcedureNodeState.h"
#include "types/_nested.h"
extern "C" void ActorPackage_SetPackageData(char* self, void** n) throw(...);

// sub_1406e01d0  name: ActorPackage::ResetAndReleaseHeldObject  // src: GUESS (confidence: low) (calls a reset helper, then virtual slot +0x20 on the object at +0x10 if non-null)
void ActorPackage::ResetAndReleaseHeldObject() noexcept {
    SKD_FN(1406e01d0);
    clib::ActorPackage* self /* src: GUESS (medium) */ = (clib::ActorPackage*)this;
  ActorPackage_SetPackageData((char*)self, 0);
  // Object at +0x10 is the held item; its slot +0x20 is the release hook.
  void** heldObject = (void**)self->data;  // src: GUESS (low)
  if (heldObject) ((void (*)(void*))(*(const ActorPackageData_vtbl**)heldObject)->ClearProcedureExecState)(heldObject);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1406e0620  name: ActorPackage::GetProcedureExecState  // src: FO4_PDB (order: between 1406e0300 and 1406e08a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 19, here 19)
// sub_1406e0620: Returns the execution state of the package's procedure data, or 0 without data.
void* ActorPackage::GetProcedureExecState() {
    SKD_FN(1406e0620);
    PackageProcedureNodeState* self = (PackageProcedureNodeState*)this;
    ActorPackageData* subObj = self->ownerNode;  // src: GUESS (medium) (sub-object held at +0x10)
    if (!subObj) return 0;
    return ((void* (*)(char*))(*(ActorPackageData_vtbl**)subObj)->GetProcedureExecState)((char*)subObj);
}

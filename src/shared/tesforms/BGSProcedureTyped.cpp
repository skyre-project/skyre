// BGSProcedureTyped: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTyped.h
#include "types/BGSProcedureBase.h"
#include "types/BGSProcedureTyped.h"
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14045cdc0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureDoneParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureDoneParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: runs sub_14045cc90 on this, frees 0x38-byte object if flags&1, returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureDoneParamTypes(unsigned int flags) {
    SKD_FN(14045cdc0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14045ebb0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureAcquireParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureAcquireParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_14045ebb0: scalar deleting dtor wrapper (dtor, then optional free(this, 0x38) if flags&1); returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureAcquireParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045ebb0);
    this->Destruct();
    // bit 0 of flags requests the deleting variant: free the 0x38-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140461810  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureActivateParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureActivateParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureActivateParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140461810);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140462540  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureDialogueParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (order: between 140462510 and 140462580; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// Scalar deleting destructor: run dtor, free with size 0x38 if flag bit0 set, return this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureDialogueParamTypes(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140462540);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140464330  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureDialogueActivateParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (order: between 140464300 and 140464370; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// sub_140464330: scalar deleting destructor (dtor, then optional sized free of 0x38 bytes; returns this)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureDialogueActivateParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140464330);
    this->Destruct();
    // bit 0 of flags requests freeing the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404651b0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureEatParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureEatParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureEatParamTypes(int flags) {
    SKD_FN(1404651b0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140467c90  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureEscortParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureEscortParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: run dtor, then sized operator delete (0x38) if flags&1; returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureEscortParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140467c90);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0: free the object after destruction
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404694e0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureFindParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404694b0 and 140469520; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// Scalar deleting destructor: run dtor, optionally free 0x38-byte block (flag bit 0), return this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureFindParamTypes(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404694e0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14046d0b0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureFleeParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureFleeParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_14046d0b0: scalar deleting destructor (dtor, then sized free of 0x38 bytes if flags&1); returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureFleeParamTypes(unsigned int flags) {
    SKD_FN(14046d0b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14046e6a0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureFlightGrabParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureFlightGrabParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Deleting-dtor wrapper: run base dtor sub_14045cc90; if (flags&1) free with size 0x38; return self.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureFlightGrabParamTypes(unsigned int flags) {
    SKD_FN(14046e6a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404723b0  name: BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureFollowParamTypes>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureFollowParamTypes(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404723b0);
    this->Destruct();
    // bit 0 requests the memory be released after the body runs
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_1404723f0  name: BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureFollowToParamTypes>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1404723f0: scalar deleting-dtor shape; runs sub_14045cc90(self), frees self (size 0x38) if flag&1, returns self.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureFollowToParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404723f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404730f0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureForceGreetParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureForceGreetParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_1404730f0: deleting-dtor shape; runs dtor sub_14045cc90, frees 0x38-byte object if flag bit 0 set, returns self.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureForceGreetParamTypes(bool flag) {
    SKD_FN(1404730f0);
    this->Destruct();
    if (flag)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140473eb0  name: BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureGuardParamTypes>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_140473eb0: scalar deleting destructor (base dtor, then optional sized free of 0x38 bytes when flags&1); returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureGuardParamTypes(unsigned int flags) {
    SKD_FN(140473eb0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_140474620  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureHoldPositionParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureHoldPositionParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_140474620: scalar deleting dtor wrapper (dtor; if (flags&1) free(this, 0x38); return this)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureHoldPositionParamTypes(unsigned int flags) {
    SKD_FN(140474620);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140475a80  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureHoverParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureHoverParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_140475a80: call sub_14045cc90(self); if (flags & 1) sized-release self (size 0x38); return self.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureHoverParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140475a80);
    this->Destruct();
    // bit 0 of flags requests a sized free of the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_140476800  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureKeepAnEyeOnParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureKeepAnEyeOnParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: runs dtor, frees (size 0x38) if flags bit0 set, returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureKeepAnEyeOnParamTypes(unsigned int flags) {
    SKD_FN(140476800);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404777f0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureLockParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureLockParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_1404777f0: calls sub_14045cc90(self); if (flags & 1) sub_1415a743c(self, 0x38); returns self.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureLockParamTypes(unsigned int flags) {
    SKD_FN(1404777f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140477830  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureUnlockParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureUnlockParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_140477830: scalar deleting destructor (base dtor, then optional delete of 0x38-byte object), returns this
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureUnlockParamTypes(unsigned int flags) {
    SKD_FN(140477830);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140478fc0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureOrbitParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureOrbitParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: run dtor sub_14045cc90, free 0x38-byte object if flags&1, return this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureOrbitParamTypes(unsigned int flags) {
    SKD_FN(140478fc0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14047c8d0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedurePatrolParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedurePatrolParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: base dtor, then sized delete (0x38) if flags & 1; returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedurePatrolParamTypes(unsigned int flags) {
    SKD_FN(14047c8d0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_14047d2c0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedurePursueParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedurePursueParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Deleting-dtor thunk: member teardown, then sized free (0x38) if flags&1; returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedurePursueParamTypes(unsigned int flags) {
    SKD_FN(14047d2c0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140482ae0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureSandboxParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureSandboxParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting dtor: sub_14045cc90(this); if (flags & 1) sized-delete(this, 0x38); return this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureSandboxParamTypes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140482ae0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_140483600  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureSayParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureSayParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_140483600: scalar deleting dtor thunk (dtor sub_14045cc90; if (flags&1) free(this, 0x38); return this)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureSayParamTypes(unsigned int flags) {
    SKD_FN(140483600);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140485220  name: BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureShoutParamTypes>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IProcedure; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, then optional sized free (size 0x38) if flag bit 0 set; returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureShoutParamTypes(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140485220);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140487ac0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureSitParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureSitParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureSitParamTypes(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140487ac0);
    this->Destruct();
    // Bit 0 of the flags selects whether the object's memory is freed.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140487b00  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureSleepParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureSleepParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureSleepParamTypes(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140487b00);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140489f00  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureTravelParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureTravelParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting dtor: runs base dtor; if (flags & 1) frees 0x38-byte object; returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureTravelParamTypes(unsigned int flags) {
    SKD_FN(140489f00);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14048eb50  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureUseIdleMarkerParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureUseIdleMarkerParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_14048eb50: scalar deleting destructor; runs base dtor, frees 0x38-byte object if flags&1, returns this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureUseIdleMarkerParamTypes(unsigned int flags) {
    SKD_FN(14048eb50);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_140490f40  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureUseMagicParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureUseMagicParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: run dtor, conditionally free (size 0x38), return this.
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureUseMagicParamTypes(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140490f40);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140494150  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureUseWeaponParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureUseWeaponParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureUseWeaponParamTypes(unsigned int flags) {
    SKD_FN(140494150);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404948a0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureWaitParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureWaitParamTypes>::`scalar deleting destructor', tufill sim 0.74)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureWaitParamTypes(unsigned int flags) {
    SKD_FN(1404948a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404960d0  name: BGSProcedureTyped<BGSProcedureBase,&kProcedureWanderParamTypes>::`scalar deleting destructor'  // src: FO4_PDB (BGSProcedureTyped<BGSProcedureBase,&kProcedureWanderParamTypes>::`scalar deleting destructor', tufill sim 0.74)
// sub_1404960d0: scalar deleting destructor (base dtor, optional sized free of 0x38 bytes, returns this)
BGSProcedureTyped* BGSProcedureTyped::DeletingDtor_BGSProcedureBase_kProcedureWanderParamTypes(unsigned int flags) {
    SKD_FN(1404960d0);
    this->Destruct();
    // bit 0 of flags: the deleting variant also frees the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

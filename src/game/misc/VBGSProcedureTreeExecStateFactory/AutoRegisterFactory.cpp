// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418c7bc0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404579c0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquireExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vftable, optional sized free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404579c0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404579f0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404579f0);
    // Install this class's vtable before any optional free.
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140457a20  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting destructor: set vptr, optional sized delete.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140457a20);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457a50  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDialogueExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457a50);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object itself (scalar deleting destructor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457a80  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vtable, free if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457a80);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 8u);
    }
    return this;
}

// sub_140457ab0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457ab0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureEatExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457ab0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457ae0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEscortExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457ae0);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140457b10  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457b10: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457b10);
    // Store the class vtable pointer first; the free below only happens when bit 0 of flags is set.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457b40  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFleeExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457b40);
    // reset vtable pointer to this class's vtable
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457b70  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457b70: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (sets vptr, optional sized free, returns this).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457b70);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457ba0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollowExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457ba0);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140457bd0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457bd0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (set vtbl; if (flags&1) free(this, 8)); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457bd0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457c00  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457c00: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable set, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457c00);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;  // install the creator vtable
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457c30  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoverExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureHoverExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457c30);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;  // reset vtable pointer to base
    if ((deleteFlags & 1) != 0)  // bit 0 set: free the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140457c60  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vtable, optionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int flags) {
    SKD_FN(140457c60);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457c90  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457c90: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr set, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457c90);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457cc0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureOrbitExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457cc0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees if flags&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457cc0);
    // Reset the vtable pointer before the optional free, as in the dtor.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457cf0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePatrolExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457cf0: IBSTCreator<IProcedureTreeExecState> ctor/deleting-dtor shell (vtable store, conditional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457cf0);
    // Store the vtable pointer first; the object is then freed only if bit 0 of flags is set (deleting dtor).
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457d20  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandboxExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457d20: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees (size 8) if flags&1, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags) {
    SKD_FN(140457d20);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457d50  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSayExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vtable, free if flag bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457d50);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457d80  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureShoutExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedureTreeExecState>; the LE vtable of the class has the same number of slots and this function there; 94 of 94 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureShoutExecState(unsigned int flags) {
    SKD_FN(140457d80);
    // Reset the vtable pointer to this class's vtable before any free.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457db0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSitSleepExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457db0);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457de0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTravelExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vptr, optionally free with size 8, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTravelExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457de0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457e70  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457e70: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees if flag bit0 set, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457e70);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457ed0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457ed0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vftable store, conditional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457ed0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 8u);
    }
    return this;  // src: GUESS (low)
}

// sub_140457f30  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457f30: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140457f30);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests the sized free of the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457f90  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeStackedExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457f90);
    // Install this class's vtable pointer.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457fc0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457fc0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (deleting-dtor variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457ff0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457ff0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, conditionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseMagicExecState(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140457ff0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458020  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458020: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees (size 8) if flag bit 0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458020);
    // Store the vtable pointer for this creator type.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 set means the dtor was called with the delete flag, so free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458050  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWaitExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor thunk: set vtable, optionally free(this, 8) when flags&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458050);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458080  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWanderExecState,IProcedureTreeExecState>,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458080: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458080);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

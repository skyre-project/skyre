// AutoRegisterSmartPtrDerivedPathingType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterSmartPtrDerivedPathingType.h
#include "types/AutoRegisterSmartPtrDerivedPathingType.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418dd898[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14192e038[];

// sub_1404e3230  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequest,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequest,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404e3230: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e3230);
    // Reset the vtable pointer to the IBSTCreator<BSPathingRequest> vtable.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f2210  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestClosePoint,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestClosePoint,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f2210: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; if (flags&1) free; return this)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f2210);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404f2760  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestClosestGoal,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestClosestGoal,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f2760: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestClosestGoal(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404f2760);
    // store the vtable pointer for IBSTCreator<BSPathingRequest>
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of the flags requests freeing the object's memory
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4190  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestCover,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestCover,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f4190: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, conditional free of 8 bytes)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestCover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f4190);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4e50  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlee,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlee,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vtable, free(this, 8) if bit0 of a2.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f4e50);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1) {
        operator_delete_sized(this, 8);
    }
    return this;  // src: GUESS (low)
}

// sub_1404f5200  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFly,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFly,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f5200);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f5880  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyAction,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyAction,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f5880);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f6090  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyHover,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyHover,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f6090: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6090);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests the deleting variant: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f6cd0  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyLand,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyLand,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f6cd0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtbl store; if (flags&1) free(this,8); return this)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6cd0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7200  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyOrbit,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyOrbit,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7200: scalar deleting dtor for IBSTCreator<BSPathingRequest> (vptr store, optional free of 8-byte object, returns this)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlyOrbit(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f7200);
    // store the vtable pointer for this object first
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the 8-byte allocation
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7850  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyTakeOff,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestFlyTakeOff,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7850: scalar deleting dtor for IBSTCreator<BSPathingRequest>; sets vptr, frees (size 8) if flags&1.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f7850);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f7b50  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestHide,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestHide,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7b50: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; if (flags&1) free(this,8); return this)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f7b50);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;  // reset vtable pointer to the IBSTCreator base vtable
    if (flags & 1)
        operator_delete_sized(this, 8);  // deleting-dtor path: free object (size 8)
    return this;  // src: GUESS (low)
}

// sub_1404f7ff0  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestLOS,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestLOS,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vptr, free(this, 8) if flag bit 0, return this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7ff0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)  // bit 0 set: deleting variant, free the 8-byte object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f8b40  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestOptimalLocation,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestOptimalLocation,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestOptimalLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f8b40);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 set: free the object (size 8) after resetting the vptr.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f8f90  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestRotate,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestRotate,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f8f90: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, if (flags&1) free(this, 8)); returns this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f8f90);
    // Store the class vtable pointer first, as the dtor does before freeing.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f9270  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestSafeStraightLine,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestSafeStraightLine,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f9270);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests the sized free (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f95f0  name: AutoRegisterSmartPtrDerivedPathingType<PathingRequestStopMoving,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<PathingRequestStopMoving,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f95f0: IBSTCreator<BSPathingRequest> scalar deleting dtor (store vptr; if (flags&1) sized free(this,8)); returns this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f95f0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests the sized delete path (size 8)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fac0  name: AutoRegisterSmartPtrDerivedPathingType<MovementParameters,IMovementParameters,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<MovementParameters,IMovementParameters,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_14078fac0: scalar deleting dtor for IBSTCreator<IMovementParameters>; sets vtable, frees (size 8) if flag bit 0 set.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078fac0);
    *((void**)this) = IBSTCreator_IMovementParameters_vftable;
    if (flags & 1)  // bit 0 = free storage after destruction
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fc30  name: AutoRegisterSmartPtrDerivedPathingType<MovementParametersFixed,IMovementParameters,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<MovementParametersFixed,IMovementParameters,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_14078fc30: IBSTCreator<IMovementParameters> scalar deleting dtor (vptr store, optional free of 8 bytes).
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_MovementParametersFixed(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14078fc30);
    *((void**)this) = IBSTCreator_IMovementParameters_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14085e2a0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14085e2a0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14088f570  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_14088f570: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr, optional free of 8 bytes)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f570);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests the deleting-dtor free
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893600  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_140893600: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store, optional sized free, returns this)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140893600);
    // Store the vtable pointer first, as the dtor does.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags is the deleting flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893b10  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140893b10);
    // Install the vtable first; bit 0 of flags requests freeing the 8-byte object.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a2330  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// Deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, conditionally free (size 8), return this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a2330);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flags requests freeing the object's storage.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a3f50  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a3f50);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bd7c0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408bd7c0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free with size 8).
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bd7c0);
    // Install the IBSTCreator<BSPathingRequest> vtable before any free.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bdcc0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408bdcc0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional sized free).
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bdcc0);
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 set: free the object after destruction (sized delete, size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cbbf0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408cbbf0: scalar deleting dtor for IBSTCreator<BSPathingRequest>; sets vptr, frees if flags&1.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cbbf0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc230  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cc230);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1408d50c0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d50c0);
    (*(void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408e47d0  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestStandard,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestStandard,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e47d0);
    // Stores the vtable pointer first; bit 0 of flags requests a follow-up call on the same object.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e4950  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestAdapter,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestAdapter,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, conditionally free (size 8).
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4950);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408e4b20  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestMultiGoal,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestMultiGoal,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<BSPathingRequest>: set vftable, optional sized delete, return this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4b20);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ec710  name: AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest,64>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vptr, free(this,8) if flag bit 0, return this.
AutoRegisterSmartPtrDerivedPathingType* AutoRegisterSmartPtrDerivedPathingType::DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ec710);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

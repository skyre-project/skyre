// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dd898[];

// sub_1404e31d0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequest,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequest,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e31d0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f21b0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestClosePoint,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestClosePoint,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f21b0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestClosePoint(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404f21b0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f2700  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestClosestGoal,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestClosestGoal,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f2700: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f2700);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flags selects whether the object storage is freed.
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404f4130  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestCover,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestCover,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f4130: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestCover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f4130);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4df0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlee,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f4df0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlee(unsigned int flags) {
    SKD_FN(1404f4df0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404f51a0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFly,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFly,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f51a0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f51a0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f5820  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyAction,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyAction,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f5820);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests the sized free of the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404f6030  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyHover,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyHover,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f6030: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6030);
    (*(void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f6c70  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyLand,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyLand,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6c70);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f71a0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyOrbit,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f71a0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f77f0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestFlyTakeOff,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f77f0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) (bit 0 selects delete) */) {
    SKD_FN(1404f77f0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_1404f7af0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestHide,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestHide,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7af0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f7af0);
    // Write the class vtable pointer first; the deleting dtor then frees only when bit 0 is set.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7f90  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7f90: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestLOS(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f7f90);
    // Install the base vtable before any optional free.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f8ae0  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestOptimalLocation,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestOptimalLocation(unsigned int flags) {
    SKD_FN(1404f8ae0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404f8f30  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestRotate,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f8f30: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f8f30);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f9210  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f9210: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f9210);
    (*(void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f9590  name: AutoRegisterFactory<BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingRequestStopMoving,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingRequestStopMoving(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f9590);
    // reset the vtable pointer at offset 0 to this class's vtable
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // scalar-deleting variant: free the 8-byte object when bit 0 is set
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14085e240  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_14085e240(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14085e240);
    // Reset the vtable pointer first, as the destructor body does.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14088f510  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_14088f510: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable store; if flags&1, free sizeof 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_14088f510(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f510);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags is the "delete this" request from the scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408935a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408935a0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408935a0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893ab0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_140893ab0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_140893ab0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140893ab0);
    // Store the class vtable into the object before the optional free.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408a22d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408a22d0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a22d0);
    // Reset the vtable pointer first, then free the object when bit 0 (delete flag) is set.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a3ef0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408a3ef0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408a3ef0);
    // Install the IBSTCreator vtable pointer.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the object (8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408bd760  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408bd760: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408bd760(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bd760);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags: free the object after resetting its vtable
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bdc60  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408bdc60(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408bdc60);
    // Reset the vtable pointer first, then free the object if bit 0 (delete flag) is set.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cbb90  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408cbb90: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408cbb90(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408cbb90);
    // Install this class's vtable before the optional free.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc1d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408cc1d0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc1d0);
    (*(void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408d5060  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408d5060: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408d5060(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d5060);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit0 requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4770  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1408e4770: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4770);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e48f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestAdapter,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1408e48f0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e48f0);
    // Reset the vtable pointer first, as in the original dtor sequence.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4ac0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestMultiGoal,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestMultiGoal,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1408e4ac0: Destroys the creator; the caller's flag says whether its memory is freed too.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e4ac0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408ec6b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408ec6b0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtbl store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408ec6b0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408ec6b0);
    // Reset the vtable pointer to the base IBSTCreator vtable before any optional free.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1) {
        operator_delete_sized(this, 8);
    }
    return this;  // src: GUESS (low)
}

// sub_1411cb7a0  name: AutoRegisterFactory<BSTDerivedCreator<BSPathingRequest,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BSPathingRequest,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1411cb7a0: BSPathingRequest creator scalar deleting dtor (sets vtable, frees if flag bit 0 set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cb7a0);
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

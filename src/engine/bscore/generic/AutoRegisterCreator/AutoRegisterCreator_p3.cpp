// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418dd898[];

// sub_14085e270  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_14085e270(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14085e270);
    // Reset the vtable slot first; bit 0 of the flag requests freeing the 8-byte object.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14088f540  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_14088f540(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f540);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408935d0  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408935d0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893ae0  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140893ae0: scalar deleting dtor for IBSTCreator<BSPathingRequest>; sets vptr, conditionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_140893ae0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140893ae0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a2300  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vtable, optionally free (size 8), return this.
unsigned long long* AutoRegisterCreator::DeletingDtor_1408a2300(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a2300);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1408a3f20  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1408a3f20: IBSTCreator<BSPathingRequest> scalar deleting dtor (vftable store, optional sized free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408a3f20(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408a3f20);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408bd790  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408bd790(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bd790);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (deleteFlags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bdc90  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408bdc90: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; free if flag bit0)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408bdc90(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bdc90);
    // Reset vptr to the IBSTCreator<BSPathingRequest> vtable before any free.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408cbbc0  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408cbbc0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cbbc0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)  // bit 0 of the flags selects delete
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc200  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, optionally sized-delete (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408cc200(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc200);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408d5090  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1408d5090: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408d5090(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408d5090);
    // Install the vtable pointer for this object before any free.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ec6e0  name: AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408ec6e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ec6e0);
    // Reset the vtable pointer first, as the destructor does.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the object (size 8 is passed to the free routine).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

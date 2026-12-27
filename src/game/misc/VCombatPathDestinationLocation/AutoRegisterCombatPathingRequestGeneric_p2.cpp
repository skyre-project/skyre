// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141943b88[];
extern "C" char DAT_1418dec28[];
extern "C" char DAT_1418dd898[];

// sub_14088f860  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// Sets three vtable slots on the object; if (a2 & 1) frees it via sized delete (size 0x18); returns this.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f860);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the object (sized delete, 0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1408a25f0  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_1408a25f0: scalar deleting dtor body (3 vtable stores, optional free of 0x18-byte object, returns this)
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a25f0);
    // Stores the three vtable pointers in order (slot 2, 1, 0).
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flags requests freeing the 0x18-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1408a4250  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408a4250: IBSTCreator<BSPathingRequest> scalar deleting dtor (3 vtable stores, optional free of 0x18 bytes).
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1408a4250);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flag requests the deleting-destructor free of the 0x18-byte block.
    if ((freeFlag & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_1408bf900  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// Scalar deleting destructor for a 0x18-byte IBSTCreator/IPathBuilderFactoryBase object; frees when flag bit 0 is set.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408bf900);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_1408cbf00  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408cbf00: IBSTCreator/IPathBuilderFactory multi-base ctor with conditional sized delete (flags&1)
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cbf00);
    // Store the three base-class vtable pointers (IBSTCreator, IPathBuilderFactory, derived).
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 requests freeing the object after construction (sized delete, 0x18 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1408cc520  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: installs three vtables; if (a2&1) frees the 0x18-byte object via sub_1415a743c.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cc520);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1408d54a0  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d54a0);
    // vtable pointers for the class and its bases, most derived in slot 0
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the object (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1408eca00  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for multi-vtable object (stores 3 vptrs; frees 0x18-byte block if flag bit0 set).
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408eca00);
    // Vptr slots of the three base-class subobjects, stored in reverse order.
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

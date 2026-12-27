// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418bc7d0[];
extern "C" char DAT_1418c79c0[];
extern "C" char DAT_14192fbf8[];
extern "C" char DAT_141abe520[];

// sub_140422960  name: AutoRegisterFactory<BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGShkPhonemeController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BShkNonTransformController> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGShkPhonemeController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140422960);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457e10  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IProcedureTreeItem>: sets vtable, conditionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457e10);
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 of flags requests freeing the object (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457e40  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeRandom,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140457e40: scalar deleting dtor for IBSTCreator<IProcedureTreeItem> (vtable store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457e40);
    // Reset the vtable pointer to the IBSTCreator vtable before any free.
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    // Bit 0 of the flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457ea0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeItem> scalar deleting dtor: set vptr, free(this, 8) if flag bit 0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457ea0);
    *(char**)this = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 of flags is the "free storage" request from the deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457f00  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140457f00: IBSTCreator<IProcedureTreeItem> scalar deleting dtor (vtable store, conditional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457f00);
    *(void**)this = IBSTCreator_IProcedureTreeItem_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457f60  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeItem> scalar deleting dtor: set vtable, conditional sized free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457f60);
    *(void**)this = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 of the flags requests freeing the object (8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a2870  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentDirectControl,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vptr, optionally sized-free.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a2870);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a3ae0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentPlayerControls,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a3ae0: scalar deleting dtor for IBSTCreator<MovementAgent>; sets vptr, frees on flag bit 0
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407a3ae0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a55f0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentPlayerControlsActionTrigger,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for MovementAgent creator: set vtable, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a55f0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a59e0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentSprintActionTrigger,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a59e0: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a59e0);
    // Install the vtable first; the free below runs only when bit 0 of the flag is set.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a6580  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentStairsHelper,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vftable, free if flag bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a6580);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a7720  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerAgentDirectControl,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a7720: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7720);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7e60  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerAgentHorseControls,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerAgentHorseControls(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a7e60);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a83d0  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerAgentKeepOffset,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, conditional free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a83d0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a8f30  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerAgentWarp,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerAgentWarp(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407a8f30);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407aaa80  name: AutoRegisterFactory<BSTDerivedCreator<MovementTweenerAgentAnimationDriven,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407aaa80: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; if (flags&1) free(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407aaa80);
    // Reset the vtable to the IBSTCreator<MovementAgent> table.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests the deleting-destructor free of the 8-byte object.
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407ab380  name: AutoRegisterFactory<BSTDerivedCreator<MovementTweenerAgentNodeFollower,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407ab380);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of deleteFlags requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407db510  name: AutoRegisterFactory<BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGShkMatFadeController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1407db510: scalar deleting dtor for IBSTCreator<BShkNonTransformController>; sets vtable, frees if (flags & 1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGShkMatFadeController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407db510);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    // bit 0 of the deleting flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140bde400  name: AutoRegisterFactory<BSTDerivedCreator<BShkVisibilityController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BShkVisibilityController,BShkNonTransformController>,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BShkVisibilityController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bde400);
    ((void**)this)[0] = IBSTCreator_BShkNonTransformController_vftable;  // store the vtable pointer
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411ca470  name: AutoRegisterFactory<BSTDerivedCreator<MovementAgentActorState,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1411ca470: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; if (flags&1) free(this,8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementAgentActorState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411ca470);
    // Store the vtable pointer for this object (vtable is a DAT global, no header type available).
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor behaviour).
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411cc510  name: AutoRegisterFactory<BSTDerivedCreator<MovementAgentPathFollowerStandard,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1411cc510: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if flag&1, sized free(this,8)); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementAgentPathFollowerStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cc510);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411d3040  name: AutoRegisterFactory<BSTDerivedCreator<MovementPathManagerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementPathManagerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d3040: IBSTCreator<MovementArbiter> scalar deleting dtor (vtable store, conditional sized delete).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPathManagerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411d3040);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121b710  name: AutoRegisterFactory<BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementPostUpdateArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementArbiter>: set vptr, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPostUpdateArbiter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121b710);
    *(void**)this = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);  // bit 0 requests delete of the 8-byte object
    return this;  // src: GUESS (low)
}

// sub_14121c3a0  name: AutoRegisterFactory<BSTDerivedCreator<MovementPathManagerAgentStaticAvoider,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14121c3a0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if (flags&1) free; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121c3a0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object (deleting-dtor convention)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14121d8f0  name: AutoRegisterFactory<BSTDerivedCreator<MovementAgentActorAvoider,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<MovementAgent>: set vtable, conditionally free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121d8f0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests freeing the object after the vtable is set.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1412210e0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentTranslationController,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1412210e0: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentTranslationController(unsigned int flags) {
    SKD_FN(1412210e0);
    // first qword of the object is the vtable pointer
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags = delete the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141221ea0  name: AutoRegisterFactory<BSTDerivedCreator<MovementTweenerAgentFixedDelta,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141221ea0: MovementAgent-style scalar deleting dtor (set vptr, free this if a2&1, return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141221ea0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412235a0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementHandlerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412235a0);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141224730  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementPlannerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// MovementArbiter-style IBSTCreator scalar deleting dtor: set vptr, conditionally free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141224730);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1412274d0  name: AutoRegisterFactory<BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vtable, conditionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412274d0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141227c40  name: AutoRegisterFactory<BSTDerivedCreator<MovementAgentPathFollowerFlight,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vtable, free if (flags & 1), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141227c40);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141229b70  name: AutoRegisterFactory<BSTDerivedCreator<MovementAgentPathFollowerVirtual,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141229b70: scalar deleting dtor for IBSTCreator<MovementAgent> (vtable store, conditional free with size 8, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141229b70);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests the free (deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122ae50  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentAngleController,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vptr, conditional sized delete, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122ae50);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests the sized delete of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14122b500  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentAngleGain,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122b500: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; if flags&1, free this with size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122b500);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122bdf0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentSpeedPassThrough,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122bdf0: MovementAgent-style scalar deleting dtor; sets vtable, conditionally sized-frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122bdf0);
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122c100  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentAnglePassThrough,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<MovementAgent>: set vptr, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14122c100);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of the flags requests freeing the object (sized delete of 8 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122c470  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentDirectionPassThrough,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for MovementAgent creator: set vtable, optionally free (flag bit 0).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122c470);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122c9e0  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentStrafing,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122c9e0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if a2&1, free this with size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122c9e0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122ce00  name: AutoRegisterFactory<BSTDerivedCreator<MovementHandlerAgentLargeDeltaIdle,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122ce00: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, conditional free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122ce00);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags is the "free storage" request of a scalar deleting dtor
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122d2b0  name: AutoRegisterFactory<BSTDerivedCreator<MovementPlannerAgentNavmeshBounds,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122d2b0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122f2e0  name: AutoRegisterFactory<BSTDerivedCreator<MovementPathManagerAgentAvoidBox,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122f2e0);
    // Install the vtable pointer; bit 0 of flags requests a sized free of size 8.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141230900  name: AutoRegisterFactory<BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementTweenerArbiter,MovementArbiter>,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141230900: IBSTCreator<MovementArbiter> scalar deleting dtor (vptr store, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141230900);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141233100  name: AutoRegisterFactory<BSTDerivedCreator<MovementStateTweener,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141233100: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, conditional sized delete)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementStateTweener(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141233100);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of the flags requests the sized delete
    if ((freeFlags & 1) != 0) {
        operator_delete_sized(this, 8);
    }
    return this;  // src: GUESS (low)
}

// sub_141233f50  name: AutoRegisterFactory<BSTDerivedCreator<MovementStateFollowPath,MovementAgent>,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementStateFollowPath(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141233f50);
    // Store the vtable pointer first; the free call below depends on it.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object, so the call releases its 8-byte block.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

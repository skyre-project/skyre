// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418bc7d0[];
extern "C" char DAT_1418c79c0[];
typedef void (*SizedFreeFn)(void*, int);
extern "C" char DAT_14192fbf8[];
extern "C" char DAT_141abe520[];

// sub_140422990  name: AutoRegisterCreator<BGShkPhonemeController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGShkPhonemeController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140422990: IBSTCreator<BShkNonTransformController> scalar deleting dtor (vptr set, optional free of size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGShkPhonemeController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140422990);
    *(void**)this = IBSTCreator_BShkNonTransformController_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457690  name: AutoRegisterCreator<BGSProcedureTreeProcedure,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeProcedure,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457690);
    // Install the vtable first; the delete below runs only for the flag bit.
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404576c0  name: AutoRegisterCreator<BGSProcedureTreeRandom,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeRandom,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404576c0);
    *(char**)this = IBSTCreator_IProcedureTreeItem_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457720  name: AutoRegisterCreator<BGSProcedureTreeSequence,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeSequence,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140457720: scalar deleting dtor for IBSTCreator<IProcedureTreeItem>; stores vptr, frees 8 bytes if flag&1, returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457720);
    *(void**)this = IBSTCreator_IProcedureTreeItem_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457780  name: AutoRegisterCreator<BGSProcedureTreeSimultaneous,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeSimultaneous,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140457780: IBSTCreator<IProcedureTreeItem> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457780);
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        ((SizedFreeFn)operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404577e0  name: AutoRegisterCreator<BGSProcedureTreeStacked,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeStacked,BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeItem>: set vtable, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404577e0);
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a28a0  name: AutoRegisterCreator<MovementHandlerAgentDirectControl,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentDirectControl(bool freeSelf /* src: GUESS (low) */) {
    SKD_FN(1407a28a0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if (freeSelf) {
        operator_delete_sized(this, 8);
    }
    return this;  // src: GUESS (low)
}

// sub_1407a3b10  name: AutoRegisterCreator<MovementHandlerAgentPlayerControls,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vtable, conditionally call free(this, 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a3b10);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests the delete (free) step
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a5620  name: AutoRegisterCreator<MovementHandlerAgentPlayerControlsActionTrigger,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a5620: MovementAgent-style IBSTCreator scalar deleting dtor (vtable store, optional free with size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a5620);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags is the scalar-deleting bit: free the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a5a10  name: AutoRegisterCreator<MovementHandlerAgentSprintActionTrigger,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor: set IBSTCreator<MovementAgent> vptr; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a5a10);
    // Reset the vtable pointer to the IBSTCreator<MovementAgent> vtable.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object (sizeof 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a65b0  name: AutoRegisterCreator<MovementHandlerAgentStairsHelper,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a65b0: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store; if (flags&1) free(this, 8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a65b0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7750  name: AutoRegisterCreator<MovementPlannerAgentDirectControl,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7750);
    // Install the class vtable pointer at offset 0.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7e90  name: AutoRegisterCreator<MovementPlannerAgentHorseControls,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a7e90: scalar deleting dtor for IBSTCreator<MovementAgent> (vtable store, optional sized delete)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerAgentHorseControls(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7e90);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a8400  name: AutoRegisterCreator<MovementPlannerAgentKeepOffset,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// MovementAgent-style IBSTCreator scalar deleting dtor: set vtable, free if bit0 of flag set, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a8400);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407a8f60  name: AutoRegisterCreator<MovementPlannerAgentWarp,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerAgentWarp(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a8f60);
    // Store the vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests freeing the object; call the free routine with size 8.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407aaab0  name: AutoRegisterCreator<MovementTweenerAgentAnimationDriven,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407aaab0: IBSTCreator<MovementAgent> scalar deleting dtor (vptr store, conditional sized free, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags) {
    SKD_FN(1407aaab0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407ab3b0  name: AutoRegisterCreator<MovementTweenerAgentNodeFollower,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407ab3b0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if (flags&1) sized delete 8)
void* AutoRegisterCreator::DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407ab3b0);
    void** obj = (void**)this;  // src: GUESS (medium) first word is the vtable pointer
    *obj = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return obj;  // src: GUESS (low)
}

// sub_1407db540  name: AutoRegisterCreator<BGShkMatFadeController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGShkMatFadeController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BShkNonTransformController>: set vtable, free if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGShkMatFadeController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407db540);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;  // vtable pointer lives in the first qword
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140bde430  name: AutoRegisterCreator<BShkVisibilityController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BShkVisibilityController,BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BShkNonTransformController> scalar deleting dtor: set vtable, optional free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BShkVisibilityController(unsigned int flags) {
    SKD_FN(140bde430);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411ca4a0  name: AutoRegisterCreator<MovementAgentActorState,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementAgentActorState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411ca4a0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object; size 8 is passed to the free routine
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411cc540  name: AutoRegisterCreator<MovementAgentPathFollowerStandard,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementAgentPathFollowerStandard(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1411cc540);
    // Install the class vtable pointer, then free the 8-byte object when bit 0 of flag is set.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411d3070  name: AutoRegisterCreator<MovementPathManagerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementPathManagerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementArbiter> scalar deleting dtor: set vptr, conditionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPathManagerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d3070);
    *(void**)this = IBSTCreator_MovementArbiter_vftable;
    // bit 0 of flags requests freeing the object (delete semantics)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121b740  name: AutoRegisterCreator<MovementPostUpdateArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementPostUpdateArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// MovementArbiter IBSTCreator scalar deleting dtor: set vtable, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPostUpdateArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121b740);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14121c3d0  name: AutoRegisterCreator<MovementPathManagerAgentStaticAvoider,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121c3d0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121d920  name: AutoRegisterCreator<MovementAgentActorAvoider,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14121d920: MovementAgent IBSTCreator scalar deleting dtor (sets vptr, frees if flags&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121d920);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141221110  name: AutoRegisterCreator<MovementHandlerAgentTranslationController,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentTranslationController(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141221110);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141221ed0  name: AutoRegisterCreator<MovementTweenerAgentFixedDelta,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141221ed0: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; if flags&1, free(this,8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int flags) {
    SKD_FN(141221ed0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1412235d0  name: AutoRegisterCreator<MovementHandlerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementHandlerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412235d0);
    // store the vtable pointer into the object's first slot
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141224760  name: AutoRegisterCreator<MovementPlannerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementPlannerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementArbiter> scalar deleting dtor: set vtable, free this (size 8) if flags&1, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141224760);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141227500  name: AutoRegisterCreator<MovementPathManagerAgentLoadedAreaMonitor,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141227500);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141227c70  name: AutoRegisterCreator<MovementAgentPathFollowerFlight,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141227c70: MovementAgent-style scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141227c70);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141229ba0  name: AutoRegisterCreator<MovementAgentPathFollowerVirtual,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_141229ba0: MovementAgent-style IBSTCreator scalar deleting dtor (sets vptr, optional sized free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141229ba0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122ae80  name: AutoRegisterCreator<MovementHandlerAgentAngleController,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vtable, free this (size 8) if flag bit 0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122ae80);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122b530  name: AutoRegisterCreator<MovementHandlerAgentAngleGain,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122b530: MovementAgent scalar deleting dtor (set vtable; if (flags&1) sized delete(8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122b530);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122be20  name: AutoRegisterCreator<MovementHandlerAgentSpeedPassThrough,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122be20: IBSTCreator<MovementAgent> scalar deleting dtor (vtable set, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122be20);
    // Reset the vtable pointer first; bit 0 of flags requests the sized free.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122c130  name: AutoRegisterCreator<MovementHandlerAgentAnglePassThrough,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14122c130);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122c4a0  name: AutoRegisterCreator<MovementHandlerAgentDirectionPassThrough,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122c4a0: scalar deleting dtor for IBSTCreator<MovementAgent> (vptr store, optional free of 8 bytes, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c4a0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122ca10  name: AutoRegisterCreator<MovementHandlerAgentStrafing,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122ca10);
    // Install this class's vtable before the optional free.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122ce30  name: AutoRegisterCreator<MovementHandlerAgentLargeDeltaIdle,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122ce30: IBSTCreator<MovementAgent> scalar deleting dtor (vftable store; if (flags&1) free(this,8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122ce30);
    ((void**)this)[0] = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the storage (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122d2e0  name: AutoRegisterCreator<MovementPlannerAgentNavmeshBounds,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122d2e0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if (flags&1) free(this, 8)).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122d2e0);
    // Store the class vtable pointer into the object's first slot.
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of the deleting-dtor flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122f310  name: AutoRegisterCreator<MovementPathManagerAgentAvoidBox,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122f310: vtable store for IBSTCreator<MovementAgent>; if (flags & 1) free helper(this, 8); return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122f310);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)  // bit 0: free the object's storage (size 8)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141230930  name: AutoRegisterCreator<MovementTweenerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementTweenerArbiter,BSTCreateFactoryManager<BSFixedString,MovementArbiter,32> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141230930: scalar deleting dtor for IBSTCreator<MovementArbiter>; sets vtable, frees with size 8 if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141230930);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    // bit0 of the flags requests the sized delete
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141233130  name: AutoRegisterCreator<MovementStateTweener,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting destructor (vtable store + optional sized free).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementStateTweener(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141233130);
    // Restore the base vtable pointer first.
    *(char**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests freeing the object's storage (8 bytes).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141233f80  name: AutoRegisterCreator<MovementStateFollowPath,BSTCreateFactoryManager<BSFixedString,MovementAgent,32> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementStateFollowPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141233f80);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests the delete path (size 8 is passed to the free routine).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

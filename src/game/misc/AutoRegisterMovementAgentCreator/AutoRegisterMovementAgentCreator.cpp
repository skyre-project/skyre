// AutoRegisterMovementAgentCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterMovementAgentCreator.h
#include "types/AutoRegisterMovementAgentCreator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14192fbf8[];

// sub_1407a28d0  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentDirectControl>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentDirectControl>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a28d0: scalar deleting dtor for IBSTCreator<MovementAgent>; sets vptr, frees if flags&1, returns this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a28d0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a3b40  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentPlayerControls>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentPlayerControls>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<MovementAgent>: sets vtable, conditionally frees.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a3b40);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // Bit 0 of flags requests freeing the object (deleting-destructor path).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407a5650  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentPlayerControlsActionTrigger>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentPlayerControlsActionTrigger>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, optional sized free, return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags) {
    SKD_FN(1407a5650);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407a5a40  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentSprintActionTrigger>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentSprintActionTrigger>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a5a40: MovementAgent creator scalar deleting dtor (set vtable; if flags&1 free this, size 8)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407a5a40);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // flags bit 0 set: delete the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a65e0  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentStairsHelper>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentStairsHelper>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a65e0: IBSTCreator<MovementAgent> scalar deleting dtor (vptr store, conditional sized delete)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407a65e0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7780  name: AutoRegisterMovementAgentCreator<MovementPlannerAgentDirectControl>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPlannerAgentDirectControl>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, conditionally free (size 8), return this
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPlannerAgentDirectControl(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a7780);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of the flags selects whether the object is freed (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7ec0  name: AutoRegisterMovementAgentCreator<MovementPlannerAgentHorseControls>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<MovementAgent>: set vtable, conditionally free (size 8), return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPlannerAgentHorseControls(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a7ec0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a8430  name: AutoRegisterMovementAgentCreator<MovementPlannerAgentKeepOffset>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1407a8430: IBSTCreator<MovementAgent> scalar deleting dtor (vptr store, optional sized delete, return this)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407a8430);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 set means free the storage after destruction (sized delete, 8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407a8f90  name: AutoRegisterMovementAgentCreator<MovementPlannerAgentWarp>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPlannerAgentWarp>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a8f90: MovementAgent-creator scalar deleting dtor (vtable store, conditional free of 8-byte object, returns this)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPlannerAgentWarp(unsigned int flags) {
    SKD_FN(1407a8f90);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags: also free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407aaae0  name: AutoRegisterMovementAgentCreator<MovementTweenerAgentAnimationDriven>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407aaae0);
    // Reset the vtable pointer to this class's table.
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // Bit 0 requests the deleting path.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407ab3e0  name: AutoRegisterMovementAgentCreator<MovementTweenerAgentNodeFollower>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementTweenerAgentNodeFollower>::`scalar deleting destructor', vtable sim 0.73)
// sub_1407ab3e0: scalar deleting dtor for IBSTCreator<MovementAgent>; sets vptr, frees (size 8) if flags&1, returns this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int flags) {
    SKD_FN(1407ab3e0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1411ca4d0  name: AutoRegisterMovementAgentCreator<MovementAgentActorState>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementAgentActorState>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411ca4d0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; free if flags&1; return this)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementAgentActorState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411ca4d0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;  // reset vptr to the creator's vtable
    if ((flags & 1) != 0)  // bit 0 = free the object after destruction
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1411cc570  name: AutoRegisterMovementAgentCreator<MovementAgentPathFollowerStandard>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementAgentPathFollowerStandard>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411cc570: IBSTCreator<MovementAgent> scalar deleting dtor (vptr store; if (flags&1) free(this, 8)).
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementAgentPathFollowerStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cc570);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121c400  name: AutoRegisterMovementAgentCreator<MovementPathManagerAgentStaticAvoider>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPathManagerAgentStaticAvoider>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121c400);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121d950  name: AutoRegisterMovementAgentCreator<MovementAgentActorAvoider>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementAgentActorAvoider>::`scalar deleting destructor', vtable sim 0.73)
// MovementAgent scalar deleting destructor: set vtable, conditionally sized-free, return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementAgentActorAvoider(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14121d950);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141221140  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentTranslationController>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentTranslationController(unsigned int flags) {
    SKD_FN(141221140);
    // Reset the vtable pointer first; the object is then freed when flags bit 0 is set.
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141221f00  name: AutoRegisterMovementAgentCreator<MovementTweenerAgentFixedDelta>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementTweenerAgentFixedDelta>::`scalar deleting destructor', vtable sim 0.73)
// sub_141221f00: IBSTCreator<MovementAgent> scalar deleting dtor (set vtable; optional sized free).
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141221f00);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141227530  name: AutoRegisterMovementAgentCreator<MovementPathManagerAgentLoadedAreaMonitor>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPathManagerAgentLoadedAreaMonitor>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141227530);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object itself (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141227ca0  name: AutoRegisterMovementAgentCreator<MovementAgentPathFollowerFlight>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementAgentPathFollowerFlight>::`scalar deleting destructor', vtable sim 0.73)
// MovementAgent IBSTCreator scalar deleting dtor: set vptr, free if bit0 of flags, return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141227ca0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit0 requests the delete path (size 8 block)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141229bd0  name: AutoRegisterMovementAgentCreator<MovementAgentPathFollowerVirtual>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementAgentPathFollowerVirtual>::`scalar deleting destructor', vtable sim 0.73)
// sub_141229bd0: IBSTCreator<MovementAgent> scalar deleting dtor (vtable store, optional free(this, 8), return this)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141229bd0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122aeb0  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentAngleController>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122aeb0: MovementAgent IBSTCreator scalar deleting dtor (sets vtable, optional free)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122aeb0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object after the vtable is reset
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122b560  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentAngleGain>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentAngleGain>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags) {
    SKD_FN(14122b560);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14122be50  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentSpeedPassThrough>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentSpeedPassThrough>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122be50);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if (flags & 1) ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122c160  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentAnglePassThrough>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentAnglePassThrough>::`scalar deleting destructor', vtable sim 0.73)
// MovementAgent-style IBSTCreator scalar deleting dtor: set vptr, conditional free.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c160);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 of flags requests freeing the object after the vptr is reset
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122c4d0  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentDirectionPassThrough>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentDirectionPassThrough>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122c4d0: IBSTCreator<MovementAgent> scalar deleting dtor (set vptr; if (flags&1) free helper); returns this
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c4d0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object after the vptr is reset
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14122ca40  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentStrafing>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementHandlerAgentStrafing>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122ca40: sets the MovementAgent creator vtable; if (a2 & 1) frees this with size 8; returns this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14122ca40);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    // bit 0 requests freeing the object (scalar-deleting-destructor style)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122ce60  name: AutoRegisterMovementAgentCreator<MovementHandlerAgentLargeDeltaIdle>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementAgent>; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14122ce60: MovementAgent-style IBSTCreator scalar deleting dtor (set vtable; free if flags&1; return this)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122ce60);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14122d310  name: AutoRegisterMovementAgentCreator<MovementPlannerAgentNavmeshBounds>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPlannerAgentNavmeshBounds>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122d310: MovementAgent-style creator ctor/scalar-deleting dtor; sets vptr, conditionally frees (size 8), returns this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122d310);
    // Bit 0 of flags requests freeing the object (scalar deleting destructor).
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14122f340  name: AutoRegisterMovementAgentCreator<MovementPathManagerAgentAvoidBox>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementPathManagerAgentAvoidBox>::`scalar deleting destructor', vtable sim 0.73)
// sub_14122f340: scalar deleting dtor for IBSTCreator<MovementAgent> (sets vtable, sized free of 8 bytes if flags&1)
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags) {
    SKD_FN(14122f340);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141233160  name: AutoRegisterMovementAgentCreator<MovementStateTweener>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementStateTweener>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vtable, optionally free(this, 8), return this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementStateTweener(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141233160);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141233fb0  name: AutoRegisterMovementAgentCreator<MovementStateFollowPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterMovementAgentCreator<MovementStateFollowPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_141233fb0: IBSTCreator<MovementAgent> ctor; sets vtable, optional delete-helper call on flag bit 0, returns this.
AutoRegisterMovementAgentCreator* AutoRegisterMovementAgentCreator::DeletingDtor_MovementStateFollowPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141233fb0);
    *((void**)this) = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

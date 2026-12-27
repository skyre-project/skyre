// AutoRegisterPathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathing.h
#include "types/AutoRegisterPathing.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141930e28[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dd898[];
extern "C" char DAT_141abef50[];

// sub_1407a6a80  name: AutoRegisterPathing<MovementMessageActorCollision,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageActorCollision,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<MovementMessage>: set vftable, optionally free (size 8), return this.
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageActorCollision(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a6a80);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a7280  name: AutoRegisterPathing<MovementMessageMovementTypeChange,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementMessage>; the LE vtable of the class has the same number of slots and this function there; 50 of 50 other sourced functions in this slot have the name)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr; if (a2&1) free(this, 8); return this
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7280);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags requests freeing the object (8-byte size)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411cb800  name: AutoRegisterPathing<BSPathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<BSPathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411cb800);
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411d7240  name: AutoRegisterPathing<BSPathingSolution,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<BSPathingSolution,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d7240: scalar deleting dtor for IBSTCreator<BSPathingSolution>; sets vptr, frees (size 8) if flag bit0 set, returns this.
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d7240);
    // Reset the vtable pointer first, then free the block only when bit0 (delete flag) is set.
    *((void**)this) = IBSTCreator_BSPathingSolution_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217140  name: AutoRegisterPathing<MovementMessageActivateDoor,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageActivateDoor,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vtable, free(this, 8) if (flags & 1).
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141217140);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217b60  name: AutoRegisterPathing<MovementMessageWarpToLocation,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageWarpToLocation,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vtable, optionally free (size 8).
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageWarpToLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141217b60);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 requests freeing the object (sized delete of 8 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217f90  name: AutoRegisterPathing<MovementMessageWarpToMultiple,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageWarpToMultiple,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141217f90: IBSTCreator<MovementMessage> scalar deleting dtor (vtable store, optional free of 8 bytes, return this)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageWarpToMultiple(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141217f90);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 requests freeing the object's 8-byte storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412186c0  name: AutoRegisterPathing<MovementMessageBlocked,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageBlocked,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1412186c0: IBSTCreator<MovementMessage> scalar deleting dtor (sets vtable; if flags&1 deletes with size 8)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1412186c0);
    // Install this class's vtable before any optional free.
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // Bit 0 requests deletion of the object (8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14121a760  name: AutoRegisterPathing<MovementMessagePlayIdle,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessagePlayIdle,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessagePlayIdle(unsigned int flags) {
    SKD_FN(14121a760);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14121acf0  name: AutoRegisterPathing<MovementMessageFreezeDirection,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageFreezeDirection,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting destructor: set vptr, free if (flags&1) with size 8.
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121acf0);
    // Bit 0 of the flags is the "free storage" request from the deleting-destructor convention.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121afc0  name: AutoRegisterPathing<MovementMessageSetStaticPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageSetStaticPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121afc0);
    *(char**)this = IBSTCreator_MovementMessage_vftable;
    // flag bit 0 requests freeing the object (size 8) after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14121b280  name: AutoRegisterPathing<MovementMessageJump,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageJump,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<MovementMessage>: set vftable, conditionally free (size 8), return this.
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121b280);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags requests freeing the object after the dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412372d0  name: AutoRegisterPathing<MovementMessageNewPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessageNewPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412372d0);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141237420  name: AutoRegisterPathing<MovementMessagePathComplete,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessagePathComplete,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141237420);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141237570  name: AutoRegisterPathing<MovementMessagePathFailed,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathing<MovementMessagePathFailed,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141237570: IBSTCreator<MovementMessage> scalar deleting dtor (vftable store, optional sized free)
AutoRegisterPathing* AutoRegisterPathing::DeletingDtor_MovementMessagePathFailed(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141237570);
    // Reset the vftable pointer first, then free only when bit 0 (delete) is set.
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

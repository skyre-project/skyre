// MovementAgentNullTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentNullTracker.h
#include "types/MovementAgentNullTracker.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ac6c38[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141ac6c08[];
extern "C" char DAT_141ac7368[];
extern "C" char DAT_141ac9998[];

// sub_1412240e0  name: MovementAgentNullTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (MovementAgentNullTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
MovementAgentNullTracker* MovementAgentNullTracker::DeletingDtor_IMovementHandlerAgent_MovementHandlerOutputDataSmallDelta(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412240e0);
    // Install the vtable pointer at offset 0 of the object.
    *(void**)this = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementHandlerAgent_MovementHandlerOut_vftable;
    // Bit 0 requests freeing the object (size 8 passed to the free routine).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141224110  name: MovementAgentNullTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (MovementAgentNullTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
// sub_141224110: scalar deleting dtor for IMovementAgentDataTracker<IMovementHandlerAgent,...SmallDelta>; sets vptr, frees if flags&1 (size 8).
MovementAgentNullTracker* MovementAgentNullTracker::DeletingDtor_IMovementHandlerAgent_MovementHandlerUpdateDataSmallDelta(unsigned int flags) {
    SKD_FN(141224110);
    *(char**)this = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementHandlerAgent_MovementHandlerUpd_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141226b20  name: MovementAgentNullTracker<IMovementPlannerAgent,MovementPlannerAgentReturnDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (MovementAgentNullTracker<IMovementPlannerAgent,MovementPlannerAgentReturnDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
// sub_141226b20: IMovementAgentDataTracker<...SmallDelta> scalar deleting dtor (vtable store, conditional free with size 8)
MovementAgentNullTracker* MovementAgentNullTracker::DeletingDtor_IMovementPlannerAgent(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141226b20);
    // Install the tracker vtable first, then free only when bit 0 of the flags is set.
    *(void**)this = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementPlannerAgent_MovementPlannerAge_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141232d40  name: MovementAgentNullTracker<IMovementTweenerAgent,MovementTweenerAgentOutputData>::`scalar deleting destructor'  // src: FO4_PDB (MovementAgentNullTracker<IMovementTweenerAgent,MovementTweenerAgentOutputData>::`scalar deleting destructor', vtable sim 0.73)
// sub_141232d40: scalar deleting dtor for IMovementTweenerAgent data tracker (vptr store, optional sized free of 8 bytes)
MovementAgentNullTracker* MovementAgentNullTracker::DeletingDtor_IMovementTweenerAgent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141232d40);
    *(void**)this = IMovementAgentDataTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

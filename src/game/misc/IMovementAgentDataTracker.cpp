// IMovementAgentDataTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementAgentDataTracker.h
#include "types/IMovementAgentDataTracker.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ac6c38[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141ac6c08[];
extern "C" char DAT_141ac7368[];
extern "C" char DAT_141ac9998[];

// sub_141224080  name: IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IMovementAgentDataTracker<...SmallDelta>: sets vtable, conditionally frees (size 8), returns this.
IMovementAgentDataTracker* IMovementAgentDataTracker::DeletingDtor_IMovementHandlerAgent_MovementHandlerOutputDataSmallDelta(unsigned int flags) {
    SKD_FN(141224080);
    *((void**)this) = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementHandlerAgent_MovementHandlerOut_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1412240b0  name: IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>: set vptr, optionally sized-free.
IMovementAgentDataTracker* IMovementAgentDataTracker::DeletingDtor_IMovementHandlerAgent_MovementHandlerUpdateDataSmallDelta(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412240b0);
    // Reset the vtable pointer to this tracker's vtable.
    *(void**)this = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementHandlerAgent_MovementHandlerUpd_vftable;
    // Bit 0 requests freeing the object; size is 8 bytes.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141226af0  name: IMovementAgentDataTracker<IMovementPlannerAgent,MovementPlannerAgentReturnDataSmallDelta>::`scalar deleting destructor'  // src: FO4_PDB (IMovementAgentDataTracker<IMovementPlannerAgent,MovementPlannerAgentReturnDataSmallDelta>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IMovementAgentDataTracker<IMovementPlannerAgent,...SmallDelta>: sets vptr, sized-frees if flags&1, returns this.
IMovementAgentDataTracker* IMovementAgentDataTracker::DeletingDtor_IMovementPlannerAgent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141226af0);
    *(char**)this = IMovementAgentDataTracker_IMovementAgentDataTracker_IMovementPlannerAgent_MovementPlannerAge_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141232d10  name: IMovementAgentDataTracker<IMovementTweenerAgent,MovementTweenerAgentOutputData>::`scalar deleting destructor'  // src: FO4_PDB (IMovementAgentDataTracker<IMovementTweenerAgent,MovementTweenerAgentOutputData>::`scalar deleting destructor', vtable sim 0.73)
IMovementAgentDataTracker* IMovementAgentDataTracker::DeletingDtor_IMovementTweenerAgent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141232d10);
    *((void**)this) = IMovementAgentDataTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

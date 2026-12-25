// MovementStateTweener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStateTweener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementStateTweener.cpp.
#include "types/MovementStateBase.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementStateTweener.h"
#include "global_names.h"  // global names
struct MovementAgent;
struct MovementStateTweener;
extern "C" void* MovementStateTweener_GetUntweenedStateName(MovementStateTweener* a);  // 141233270
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void MovementAgent_dtor_200c0(MovementAgent* a);  // 1412200c0
extern "C" char DAT_141ac9b20[];
extern "C" char DAT_141ac9b90[];
extern "C" char DAT_14191b448[];

// sub_1412331d0  name: MovementStateTweener::~MovementStateTweener  // src: GUESS (confidence: medium) (resets vtables, nulls held object, tail-calls base cleanup)
void MovementStateTweener::Destruct() {
    SKD_FN(1412331d0);
    (*(void**)this) = MovementStateTweener_vftable;
    (*(void**)&static_cast<IMovementState&>(*(this))) = MovementStateTweener_vftable_IMovementState;
    void** target = (void**)this->registerInterface;  // src: GUESS (medium) (held object, cleared below)
    if (target) {
        // notify the held object before dropping it
        MovementStateBase* targetVtbl = (MovementStateBase*)*target;  // src: GUESS (medium) (vtable of held object)
        void* notify = MovementStateTweener_GetUntweenedStateName(this);  // src: GUESS (low) (value passed to held object's slot 0x20)
        ((void (*)(void*, void*))((const IMovementControllerRegisterInterface_vtbl*)targetVtbl)->UnregisterInterface)(this->registerInterface, notify);  // class: GUESS (confidence: medium) (read, not recorded)
        this->registerInterface = 0;
    }
    (*(void**)&static_cast<IMovementState&>(*(this))) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementState&>(*(this))));
    return MovementAgent_dtor_200c0(this);
}

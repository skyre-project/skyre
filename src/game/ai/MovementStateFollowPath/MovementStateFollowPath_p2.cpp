// MovementStateFollowPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStateFollowPath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementStateFollowPath.cpp.
#include "types/Struct_1407a5be0.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementStateFollowPath.h"
#include "types/MovementControllerNPC.h"
#include "global_names.h"  // global names
struct MovementAgent;
extern "C" char DAT_141ac9da0[];
extern "C" char DAT_141ac9e10[];
extern "C" char DAT_14191b448[];
extern "C" void* MovementStateFollowPath_GetStateName(unsigned long long a);  // 1412340c0
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void MovementAgent_dtor_200c0(MovementAgent* a);  // 1412200c0

// sub_141234020  name: MovementStateFollowPath::~MovementStateFollowPath  // src: GUESS (confidence: high) (resets vtables to derived then IMovementState, releases owned member, chains base dtors)
// MovementStateFollowPath dtor: releases owned member, switches to IMovementState base, chains base dtors.
void MovementStateFollowPath::Destruct() {
    SKD_FN(141234020);
    (*(void**)this) = MovementStateFollowPath_vftable;
    (*(void**)&static_cast<IMovementState&>(*(this))) = MovementStateFollowPath_vftable_IMovementState;
    IMovementControllerRegisterInterface* owned = this->registerInterface;  // src: GUESS (medium)
    if (owned) {
        // owned object's vtable, used for the release call below
        char* ownedVtbl = *(char**)owned;  // src: GUESS (medium)
        void* baseObj = MovementStateFollowPath_GetStateName((unsigned long long)this);  // src: GUESS (medium)
        ((void (*)(void*, void*))((const IMovementControllerRegisterInterface_vtbl*)(ownedVtbl))->UnregisterInterface)(this->registerInterface, baseObj);  // class: GUESS (confidence: medium) (read, not recorded)
        this->registerInterface = 0;
    }
    (*(void**)&static_cast<IMovementState&>(*(this))) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementState&>(*(this))));
    return MovementAgent_dtor_200c0(this);
}

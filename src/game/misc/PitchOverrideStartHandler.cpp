// PitchOverrideStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PitchOverrideStartHandler.h
#include "types/PlayerCamera.h"
#include <stdint.h>
#include "types/PitchOverrideStartHandler.h"
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void sub_1408fb6a0(PlayerCamera* a, void* b);
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1407cf3f0  name: PitchOverrideStartHandler::executeHandler  // src: LE_MAP (?executeHandler@PitchOverrideStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PitchOverrideStartHandler)
char PitchOverrideStartHandler::RefreshFirstPersonState() {
    SKD_FN(1407cf3f0);
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium) global player camera singleton
    // Only act when the current state is the first camera state slot.
    if (camera->currentState == camera->cameraStates[0]) {
        sub_1408fb6a0(camera, (char*)1);
    }
    return 1;
}

// sub_1407d44b0  name: PitchOverrideStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d44b0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (sets vptr, conditional free, returns this)
PitchOverrideStartHandler* PitchOverrideStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d44b0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object after the vptr is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

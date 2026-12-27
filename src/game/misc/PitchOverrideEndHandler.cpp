// PitchOverrideEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PitchOverrideEndHandler.h
#include "types/PlayerCamera.h"
#include "types/PitchOverrideEndHandler.h"
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void sub_1408fb6a0(PlayerCamera* a, void* b);
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf420  name: PitchOverrideEndHandler::executeHandler  // src: LE_MAP (?executeHandler@PitchOverrideEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PitchOverrideEndHandler)
// sub_1407cf420: if (g->+0x28 == g->+0xB8) sub_1408fb6a0(g, 0); return 1;
char PitchOverrideEndHandler::ResetStateIfDefault() {
    SKD_FN(1407cf420);
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium) global player camera singleton
    if (camera->currentState == camera->cameraStates[0])
        sub_1408fb6a0(camera, 0);
    return 1;
}

// sub_1407d4480  name: PitchOverrideEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optional sized free(16)
PitchOverrideEndHandler* PitchOverrideEndHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4480);
    // Install this class's vtable pointer before any optional free.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (sized delete of 16 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;
}

// CameraOverrideStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CameraOverrideStopHandler.h
#include "types/TESObjectREFR.h"
#include "types/PlayerCamera.h"
#include "types/CameraOverrideStopHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void sub_1408fb680(void* a, void* b);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ccc80  name: CameraOverrideStopHandler::executeHandler  // src: LE_MAP (?executeHandler@CameraOverrideStopHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of CameraOverrideStopHandler)
// sub_1407ccc80: if *sub_140687400(a2,&v) == *(DAT_1431a5478+0x3c), call sub_1408fb680(DAT_1431a5478,0); return 1
char CameraOverrideStopHandler::executeHandler(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(1407ccc80);
    PlayerCamera* playerCamera = PlayerCamera_pInstance;  // src: GUESS (medium)
    uint32_t handle;  // src: GUESS (medium)
    // Clear the player camera only when the reference's handle matches its cameraTarget.
    if (*((Actor*)ref)->GetActorHandle(&handle) == playerCamera->cameraTarget)
        sub_1408fb680(PlayerCamera_pInstance, 0);
    return 1;
}

// sub_1407d3b80  name: CameraOverrideStopHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
CameraOverrideStopHandler* CameraOverrideStopHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3b80);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// CameraOverrideStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CameraOverrideStartHandler.h
#include "types/TESObjectREFR.h"
#include "types/PlayerCamera.h"
#include "types/CameraOverrideStartHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void sub_1408fb680(void* a, void* b);
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ccc40  name: CameraOverrideStartHandler::executeHandler  // src: LE_MAP (?executeHandler@CameraOverrideStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of CameraOverrideStartHandler)
// sub_1407ccc40: lookup via sub_140687400, compare dword at obj+0x3c with global, conditionally notify, return true.
char CameraOverrideStartHandler::executeHandler(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1407ccc40);
    // global is the PlayerCamera singleton; its cameraTarget (0x3C) is compared with obj's dword
    PlayerCamera* playerCamera = PlayerCamera_pInstance;  // src: GUESS (medium)
    unsigned int lookupValue;  // src: GUESS (low)
    if (*((Actor*)obj)->GetActorHandle(&lookupValue) == playerCamera->cameraTarget) {
        sub_1408fb680(PlayerCamera_pInstance, (char*)1);
    }
    return 1;
}

// sub_1407d3b50  name: CameraOverrideStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3b50: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtable store, optional sized free of 0x10 bytes)
CameraOverrideStartHandler* CameraOverrideStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3b50);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags is the delete request: free the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

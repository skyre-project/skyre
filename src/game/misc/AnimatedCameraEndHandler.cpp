// AnimatedCameraEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimatedCameraEndHandler.h
#include "types/AnimatedCameraEndHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" void PlayerCamera_StopAnimatedMode(PlayerCamera* self);  // 1408fa160
extern "C" char* DAT_1431a5478;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf3d0  name: AnimatedCameraEndHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimatedCameraEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimatedCameraEndHandler)
// sub_1407cf3d0: calls sub_1408fa160 on the global object pointer and returns 1
char AnimatedCameraEndHandler::executeHandler_1407cf3d0() {
    SKD_FN(1407cf3d0);
    PlayerCamera_StopAnimatedMode((PlayerCamera*)PlayerCamera_pInstance);
    return 1;
}

// sub_1407d37f0  name: AnimatedCameraEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtbl store; if (flags&1) free(this,0x10); return this)
AnimatedCameraEndHandler* AnimatedCameraEndHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d37f0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

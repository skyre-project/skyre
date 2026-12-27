// ZeroPitchHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ZeroPitchHandler.h
#include "types/PlayerCamera.h"
#include "types/ZeroPitchHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf480  name: ZeroPitchHandler::executeHandler  // src: LE_MAP (?executeHandler@ZeroPitchHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ZeroPitchHandler)
// sub_1407cf480: passes the global DAT_1431a5478 and true to sub_1408fb6c0, then returns true.
char ZeroPitchHandler::executeHandler_1407cf480() {
    SKD_FN(1407cf480);
    PlayerCamera_pInstance->SetZeroOutPitch(true);
    return 1;
}

// sub_1407d4870  name: ZeroPitchHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting destructor for IHandlerFunctor<Actor,BSFixedStringCI>: set vftable, free if flag bit 0 set.
ZeroPitchHandler* ZeroPitchHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d4870);
    // Reset the vftable pointer to the functor base, then free the object when bit 0 is set.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

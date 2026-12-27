// AnimatedCameraDeltaStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimatedCameraDeltaStartHandler.h
#include "types/Actor.h"
#include "types/AnimatedCameraDeltaStartHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct PlayerCamera;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void PlayerCamera_StartAnimatedMode(PlayerCamera* a, void* b, bool c);  // 1408f9fd0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf3a0  name: AnimatedCameraDeltaStartHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimatedCameraDeltaStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimatedCameraDeltaStartHandler)
// sub_1407cf3a0: forwards (global, a3, true) to sub_1408f9fd0 and returns 1.
char AnimatedCameraDeltaStartHandler::executeHandler(Actor* unusedArg2 /* src: FO4_PDB */ /* src: GUESS (low) */, long long arPayload /* name src: FO4_PDB */) {
    SKD_FN(1407cf3a0);
    // handle is passed through as an opaque pointer-sized value
    PlayerCamera_StartAnimatedMode(PlayerCamera_pInstance, (void*)arPayload, true);
    return 1;
}

// sub_1407d37c0  name: AnimatedCameraDeltaStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, free if (flags&1).
AnimatedCameraDeltaStartHandler* AnimatedCameraDeltaStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d37c0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object after the vptr is reset.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

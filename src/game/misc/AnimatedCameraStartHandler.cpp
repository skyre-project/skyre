// AnimatedCameraStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimatedCameraStartHandler.h
#include "types/AnimatedCameraStartHandler.h"
#include "global_names.h"  // global names
struct PlayerCamera;

// Opaque_1407cf370_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cf370_arg2;

// Opaque_1407cf370_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cf370_value;
extern "C" void PlayerCamera_StartAnimatedMode(PlayerCamera* self, void* a2, bool a3);  // 1408f9fd0
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cf370  name: AnimatedCameraStartHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimatedCameraStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimatedCameraStartHandler)
// sub_1407cf370: calls sub_1408f9fd0(global, a3, 0) and returns true
char AnimatedCameraStartHandler::executeHandler(Opaque_1407cf370_arg2* arg2 /* src: GUESS (low) */, Opaque_1407cf370_value* arPayload /* name src: FO4_PDB */) {
    SKD_FN(1407cf370);
    PlayerCamera_StartAnimatedMode(PlayerCamera_pInstance, arPayload, 0);
    return 1;
}

// sub_1407d3820  name: AnimatedCameraStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optionally free(this,16), return this
AnimatedCameraStartHandler* AnimatedCameraStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3820);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

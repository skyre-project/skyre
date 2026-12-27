// HeadTrackingOffHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HeadTrackingOffHandler.h
#include "types/Actor.h"
#include "types/HeadTrackingOffHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd5b0  name: HeadTrackingOffHandler::executeHandler  // src: LE_MAP (?executeHandler@HeadTrackingOffHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of HeadTrackingOffHandler)
// sub_1407cd5b0: forwards second arg to sub_1406a54e0 and returns 1.
char HeadTrackingOffHandler::executeHandler(Actor* payload /* src: GUESS (low) */) {
    SKD_FN(1407cd5b0);
    payload->TurnOffHeadtracking();
    return 1;
}

// sub_1407d40f0  name: HeadTrackingOffHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; 19 of 19 other functions with a known name in this slot have it; the LE vtable of the class too)
HeadTrackingOffHandler* HeadTrackingOffHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d40f0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

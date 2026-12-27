// KillMoveEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KillMoveEndHandler.h
#include "types/Actor.h"
#include "types/KillMoveEndHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce420  name: KillMoveEndHandler::executeHandler  // src: LE_MAP (?executeHandler@KillMoveEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of KillMoveEndHandler)
// sub_1407ce420: forwards arg2 to sub_1406cc840 and returns 1 (char).
char KillMoveEndHandler::executeHandler(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1407ce420);
    // this is unused; the call only forwards the second argument.
    (void)((void*)this);
    target->ClearKiller();
    return 1;
}

// sub_1407d4270  name: KillMoveEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optionally free (16 bytes), return this.
KillMoveEndHandler* KillMoveEndHandler::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d4270);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

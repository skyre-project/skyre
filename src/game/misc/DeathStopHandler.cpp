// DeathStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DeathStopHandler.h
#include "types/Actor.h"
#include "types/DeathStopHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce160  name: DeathStopHandler::executeHandler  // src: LE_MAP (?executeHandler@DeathStopHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of DeathStopHandler)
// sub_1407ce160: calls virtual slot +0x550 on the object in rdx, then returns true.
bool DeathStopHandler::executeHandler(void* obj /* src: GUESS (medium) */) {
    SKD_FN(1407ce160);
    ((Actor*)obj)->KillDying();
    return true;
}

// sub_1407d3c70  name: DeathStopHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
DeathStopHandler* DeathStopHandler::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d3c70);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // flag bit 0 requests a follow-up call with size/tag 0x10
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

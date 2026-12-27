// DeathEmoteHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DeathEmoteHandler.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/DeathEmoteHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce440  name: DeathEmoteHandler::executeHandler  // src: LE_MAP (?executeHandler@DeathEmoteHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of DeathEmoteHandler)
// sub_1407ce440: if (a2->+0xF8) sub_1406f47b0(that, a2); return 1
char DeathEmoteHandler::executeHandler(Actor* owner /* src: GUESS (low) */) {
    SKD_FN(1407ce440);
    // sub_1406f47b0 is Actor::TryRunOneShotAIEvent; only forwarded when the process is set
    AIProcess* handler = owner->currentProcess;  // src: GUESS (medium) non-null field at +0xF8 is a sub-object
    if (handler)
        handler->QueueDeathDialogue(owner);
    return 1;
}

// sub_1407d3c40  name: DeathEmoteHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3c40: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; frees 0x10-byte object when flag bit0 set.
DeathEmoteHandler* DeathEmoteHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3c40);
    // reset the vtable pointer to the base functor vtable before freeing
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

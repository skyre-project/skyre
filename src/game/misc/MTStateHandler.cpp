// MTStateHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MTStateHandler.h
#include "types/MTStateHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void AIProcess_SetMiddleHigh32E(void* a, void* b);  // 140725bc0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf450  name: MTStateHandler::executeHandler  // src: LE_MAP (?executeHandler@MTStateHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of MTStateHandler)
// sub_1407cf450: if (a2->+0xF8) sub_140725bc0(that, 1); return 1;
char MTStateHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407cf450);
    AIProcess* currentProcess = actor->currentProcess;
    if (currentProcess)
        AIProcess_SetMiddleHigh32E(currentProcess, (char*)1);
    return 1;
}

// sub_1407d4330  name: MTStateHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4330: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (sets vptr; if flags&1, delete(this, 0x10)).
MTStateHandler* MTStateHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d4330);
    // Reset the vtable pointer to the functor's base vtable before any free.
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

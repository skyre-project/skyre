// DecapitateHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DecapitateHandler.h
#include "types/Actor.h"
#include "types/DecapitateHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1407cd580  name: DecapitateHandler::executeHandler  // src: LE_MAP (?executeHandler@DecapitateHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of DecapitateHandler)
// sub_1407cd580: forwards arg2 to sub_140697c50, returns true
char DecapitateHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407cd580);
    (void)((void*)this);
    // actor is passed straight to Actor::Decapitate
    actor->Decapitate();
    return 1;
}

// sub_1407d3ca0  name: DecapitateHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optional delete, return this
DecapitateHandler* DecapitateHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3ca0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

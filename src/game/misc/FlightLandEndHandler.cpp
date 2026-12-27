// FlightLandEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightLandEndHandler.h
#include "types/FlightLandEndHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" void Actor_EndDeferredKill(Actor* a, Actor* b);  // 1406cc950
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd7b0  name: FlightLandEndHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightLandEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightLandEndHandler)
// sub_1407cd7b0: calls sub_1406cc950(a2, NULL) and returns true
char FlightLandEndHandler::executeHandler(char* target /* src: GUESS (low) */) {
    SKD_FN(1407cd7b0);
    Actor_EndDeferredKill((Actor*)target, 0);
    return 1;
}

// sub_1407d3fa0  name: FlightLandEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3fa0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional free of 0x10 bytes).
FlightLandEndHandler* FlightLandEndHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3fa0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

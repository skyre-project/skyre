// FlightActionEntryEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightActionEntryEndHandler.h
#include "types/Actor.h"
#include "types/FlightActionEntryEndHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1407cd850  name: FlightActionEntryEndHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightActionEntryEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightActionEntryEndHandler)
// sub_1407cd850: forwards arg2 to sub_1406a4840 and returns 1.
char FlightActionEntryEndHandler::executeHandler(Actor* payload /* src: GUESS (low) */) {
    SKD_FN(1407cd850);
    payload->StartFlightAction();
    return 1;
}

// sub_1407d3e50  name: FlightActionEntryEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3e50: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, frees 0x10-byte block if flag bit0.
FlightActionEntryEndHandler* FlightActionEntryEndHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3e50);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // vtable pointer for the functor
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x10);  // delete flag: free the 0x10-byte block
    return this;  // src: GUESS (low)
}

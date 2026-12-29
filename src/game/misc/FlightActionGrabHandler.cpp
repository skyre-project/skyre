// FlightActionGrabHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightActionGrabHandler.h
#include "types/FlightActionGrabHandler.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_1407cd8c0_a1;
struct Opaque_1407cd8c0_a3;
extern "C" uint64_t FlightActionHelper_ConfigureConstraint(void* self, void* boneName, bool attach);

// sub_1407d3e80  name: FlightActionGrabHandler::`scalar deleting destructor'  // src: LE_MAP (??_GFlightActionGrabHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor: set vftable, optionally free(this, 16), return this.
FlightActionGrabHandler* FlightActionGrabHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3e80);
    // First qword of the object is the vtable pointer.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 set: free the storage (16-byte object) after resetting the vtable.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1407cd8c0  name: FlightActionGrabHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightActionGrabHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightActionGrabHandler)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407cd8c0: tail-call wrapper forwarding (a2, constraint, true) to sub_1407cf6d0.
uint64_t FlightActionGrabHandler::executeHandler_1407cd8c0(TESObjectREFR* reference, void* a3__p) {
    SKD_FN(1407cd8c0);
    Opaque_1407cd8c0_a1* unusedArg /* src: GUESS (low) */ = (Opaque_1407cd8c0_a1*)this;
    Opaque_1407cd8c0_a3* constraint = (Opaque_1407cd8c0_a3*)a3__p;
    (void)unusedArg;
    return FlightActionHelper_ConfigureConstraint(reference, constraint, true);
}

// FlightCrashLandStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightCrashLandStartHandler.h
#include "types/FlightCrashLandStartHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407d3f10  name: FlightCrashLandStartHandler::`scalar deleting destructor'  // src: LE_MAP (??_GFlightCrashLandStartHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d3f10: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtable store, optional free of 0x10 bytes)
FlightCrashLandStartHandler* FlightCrashLandStartHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d3f10);
    // reset vtable pointer before any free
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object (0x10 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

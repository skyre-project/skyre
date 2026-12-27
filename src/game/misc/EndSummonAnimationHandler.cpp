// EndSummonAnimationHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EndSummonAnimationHandler.h
#include "types/Actor.h"
#include "types/EndSummonAnimationHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" int Actor_BeginSummonBehavior(Actor* p);  // 1406d8710
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce110  name: EndSummonAnimationHandler::executeHandler  // src: LE_MAP (?executeHandler@EndSummonAnimationHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of EndSummonAnimationHandler)
// sub_1407ce110: forwards its second argument to sub_1406d8710 and returns 1.
char EndSummonAnimationHandler::executeHandler(Actor* payload /* src: GUESS (low) */) {
    SKD_FN(1407ce110);
    // this is unused here; sub_1406d8710 is TESObjectREFR::ProcessHandledRefObject.
    (void)((void*)this);
    Actor_BeginSummonBehavior(payload);
    return 1;
}

// sub_1407d3d90  name: EndSummonAnimationHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3d90: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, optionally frees (size 0x10), returns this.
EndSummonAnimationHandler* EndSummonAnimationHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d3d90);
    EndSummonAnimationHandler* obj = this;  // src: GUESS (high) copy of this kept for return value
    (*(void**)(this)) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the 0x10-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return obj;  // src: GUESS (low)
}

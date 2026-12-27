// ChairFurnitureExitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChairFurnitureExitHandler.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/ChairFurnitureExitHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, void* d, unsigned int e);  // 1407246a0
extern "C" int DAT_14219e55c;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd1f0  name: ChairFurnitureExitHandler::executeHandler  // src: LE_MAP (?executeHandler@ChairFurnitureExitHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ChairFurnitureExitHandler)
// sub_1407cd1f0: flag-range gated dispatch on object at a2 (sub_1406af250 check, sub_1407246a0 call or vtbl+0xA0 call)
char ChairFurnitureExitHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407cd1f0);
    unsigned flags = actor->actorState1.lifeState;  // src: GUESS (medium) (actorState bits 0x3C000 gate)
    if ((flags & 0x3C000u) < 0x4000u || (flags & 0x3C000u) > 0x10000u)
        return 0;
    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
    if (!process || (int)actor->Actor::GetProcessLevel() > 1)  // src: GUESS (low)
        return ((char (*)(void*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*actor))->DoSetSitSleepState)(&static_cast<ActorState&>(*actor), 0);
    int extraArg = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) (passed by pointer to sub_1407246a0)
    // sub_1407246a0 is AIProcess::SetProcessState
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, actor, 0, &extraArg, -1);  // src: GUESS (low)
    return 1;
}

// sub_1407d3c10  name: ChairFurnitureExitHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optionally sized-delete (16 bytes).
ChairFurnitureExitHandler* ChairFurnitureExitHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d3c10);
    // Install the functor's vtable pointer before any deletion.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the 16-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

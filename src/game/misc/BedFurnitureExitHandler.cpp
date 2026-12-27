// BedFurnitureExitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BedFurnitureExitHandler.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BedFurnitureExitHandler.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, void* d, unsigned int e);  // 1407246a0
extern "C" char DAT_14219e55c[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd2c0  name: BedFurnitureExitHandler::executeHandler  // src: LE_MAP (?executeHandler@BedFurnitureExitHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of BedFurnitureExitHandler)
// sub_1407cd2c0: flag-gated dispatch on object +0xC8 / +0xF8; vtable fallback at +0xC0
char BedFurnitureExitHandler::executeHandler(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1407cd2c0);
    unsigned stateBits = self->actorState1.lifeState;  // src: GUESS (low)
    // Bits 0x3C000 must fall in [0x14000, 0x20000] for the dispatch to proceed.
    if ((stateBits & 0x3C000) < 0x14000 || (stateBits & 0x3C000) > 0x20000)
        return 0;
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    if (!process || (int)self->GetProcessLevel() > 1)  // src: GUESS (low)
        return ((char (*)(void*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*self))->DoSetSitSleepState)(&static_cast<ActorState&>(*self), 0);
    int dataValue = *(int*)BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, self, 0, &dataValue, -1);  // src: GUESS (low)
    return 1;
}

// sub_1407d3a60  name: BedFurnitureExitHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>: set vptr, conditional sized delete, return this.
BedFurnitureExitHandler* BedFurnitureExitHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3a60);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

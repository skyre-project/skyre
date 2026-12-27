// BedEnterHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BedEnterHandler.h
#include "types/ActorState.h"
#include "types/AIProcess.h"
#include "types/BedEnterHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* p, void* out);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, void* d, unsigned int e);  // 1407246a0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd010  name: BedEnterHandler::executeHandler  // src: LE_MAP (?executeHandler@BedEnterHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of BedEnterHandler)
// sub_1407cd010: flag-gated dispatch on a2+0xF8 handle, with vcall fallback at a2+0xC0 slot 0xA0.
char BedEnterHandler::executeHandler(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1407cd010);
    int procFlag;  // src: GUESS (low)
    unsigned outBuf;  // src: GUESS (low)
    // actorState1 flag test: 0x20000 means early out
    if ((self->actorState1.lifeState & 0x3C000) == 0x20000)
        return 1;
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    if (!process || (int)self->Actor::GetProcessLevel() > 1) {
        // fallback: virtual call on the ActorState subobject, slot 0x14
        ActorState* stateObj = &static_cast<ActorState&>(*self);  // src: GUESS (medium)
        return ((char (*)(void*, unsigned int))(*(const ActorState_vtbl**)stateObj)->DoSetSitSleepState)(stateObj, 7);
    }
    unsigned ownerHandle;  // src: GUESS (low)
    if (*AIProcess_GetOccupiedFurniture(process, &procFlag))  // src: GUESS (low)
        ownerHandle = process->GetCurrentFurnitureMarkerID();  // src: GUESS (low)
    else
        ownerHandle = 0xFFFFFFFF;
    unsigned* ctx = self->GetInteractionHandle(&outBuf, nullptr, nullptr);  // src: GUESS (low)
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, self, 7, ctx, ownerHandle);  // src: GUESS (low)
    return 1;
}

// sub_1407d3a30  name: BedEnterHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
BedEnterHandler* BedEnterHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3a30);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

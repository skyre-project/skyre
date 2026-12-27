// PairedStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PairedStopHandler.h
#include "types/AIProcess.h"
#include "types/PairedStopHandler.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;

// Opaque_1406e1bd0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e1bd0_payload;
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* p, void* out);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* p, Actor* self, int a, void* r9, unsigned int v);  // 1407246a0
extern "C" int RefrInteraction_BeginInteractionFinalize(Actor* self);  // 14078cf50
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce2f0  name: PairedStopHandler::executeHandler  // src: LE_MAP (?executeHandler@PairedStopHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PairedStopHandler)
// sub_1407ce2f0: flag-gated dispatch on a2+0xC8 (0x3C000 == 0x8000); calls helpers, returns 1
char PairedStopHandler::executeHandler(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1407ce2f0);
    unsigned result;  // src: GUESS (low)
    // ActorState1 flag bits gate the whole dispatch
    if ((*(unsigned*)&self->actorState1 & 0x3C000) == 0x8000) {
        AIProcess* proc = self->currentProcess;  // src: GUESS (low)
        if (proc && (int)self->Actor::GetProcessLevel() <= 1) {
            int flag;  // src: GUESS (low)
            if (*AIProcess_GetOccupiedFurniture(proc, &flag))
                result = proc->GetCurrentFurnitureMarkerID();
            else
                result = 0xFFFFFFFF;
            unsigned buf[2];  // src: GUESS (low)
            Opaque_1406e1bd0_payload* r9Value = (Opaque_1406e1bd0_payload*)self->GetInteractionHandle(buf, 0, 0);  // src: GUESS (low)
            SitSleepIdleHandlerHelper_SetActorSitSleepState(proc, self, 3, r9Value, result);
        } else {
            ((void (*)(char*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*self))->DoSetSitSleepState)((char*)&static_cast<ActorState&>(*self), 3);
        }
        RefrInteraction_BeginInteractionFinalize(self);
    }
    return 1;
}

// sub_1407d4420  name: PairedStopHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optional sized delete(0x10), return this.
PairedStopHandler* PairedStopHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d4420);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

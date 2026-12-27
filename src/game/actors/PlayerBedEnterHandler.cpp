// PlayerBedEnterHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerBedEnterHandler.h
#include "types/AIProcess.h"
#include "types/PlayerBedEnterHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct PlayerCamera;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void PlayerCamera_StopFurnitureMode(PlayerCamera* self, bool force);  // 1408f9710
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* p, void* out);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, void* d, unsigned int e);  // 1407246a0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd100  name: PlayerBedEnterHandler::executeHandler  // src: LE_MAP (?executeHandler@PlayerBedEnterHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PlayerBedEnterHandler)
// sub_1407cd100: flag-gated dispatch on self+0xf8 target; falls back to vcall at self+0xc0.
char PlayerBedEnterHandler::executeHandler(Actor* self) {
    SKD_FN(1407cd100);
    PlayerCamera_StopFurnitureMode(PlayerCamera_pInstance, true);
    if ((*(unsigned*)&self->actorState1 & 0x3c000) == 0x20000)
        return 1;
    AIProcess* process = self->currentProcess;  // src: GUESS (medium)
    if (!process || (int)self->Actor::GetProcessLevel() > 1)
        return ((char (*)(ActorState*, unsigned))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*self))->DoSetSitSleepState)(&static_cast<ActorState&>(*self), 7);  // src: COMMONLIB (ActorState::DoSetSitSleepState, vslot 0x14)
    int flag;  // src: GUESS (low)
    alignas(8) char handleBuf[4];  // sub_1406d39c0 callee stores a dword handle
    unsigned fallbackValue;  // src: GUESS (low)
    if (*AIProcess_GetOccupiedFurniture(process, &flag))
        fallbackValue = process->GetCurrentFurnitureMarkerID();
    else
        fallbackValue = 0xffffffff;
    unsigned* result = self->GetInteractionHandle((unsigned*)handleBuf, 0, 0);  // src: GUESS (low)
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, self, 7, result, fallbackValue);
    return 1;
}

// sub_1407d44e0  name: PlayerBedEnterHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d44e0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtable store, delete if flag&1, size 0x10)
PlayerBedEnterHandler* PlayerBedEnterHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d44e0);
    // Reset the vtable pointer, then free the 0x10-byte object if bit 0 (delete flag) is set.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

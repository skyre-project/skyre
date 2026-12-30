// PlayerChairEnterHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerChairEnterHandler.h
#include "types/ActorState.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/PlayerChairEnterHandler.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct ControlMap;
struct PlayerCamera;
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_1431a5478;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* mgr, Actor* actor, int state, void* handle, unsigned int val);  // 1407246a0
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* self, void* out);  // 140725300
extern "C" void PlayerCamera_StopFurnitureMode(PlayerCamera* self, bool force);  // 1408f9710
extern "C" void UIUtils_ShowCraftingMenu(TESObjectREFR* a1);  // 140992200
extern "C" void ControlMap_SetUserEventEnabled(ControlMap* self, unsigned int mask, bool set, bool mirror);  // 140cefaa0
extern "C" void sub_140cefb30(void* a);
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ccea0  name: PlayerChairEnterHandler::executeHandler  // src: LE_MAP (?executeHandler@PlayerChairEnterHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PlayerChairEnterHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ccea0: updates state flags, resolves ref handle, and dispatches state transition 3
unsigned int PlayerChairEnterHandler::executeHandler(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1407ccea0);
    unsigned furnitureHandle;  // src: GUESS (low)
    unsigned buffer;  // src: GUESS (low)
    unsigned tmp;  // src: GUESS (low)

    sub_140cefb30(ControlMap_pInstance);
    ControlMap_SetUserEventEnabled((ControlMap*)ControlMap_pInstance, 0x40, false, false);  // Actor::ModifyFlags
    PlayerCamera_StopFurnitureMode((PlayerCamera*)PlayerCamera_pInstance, true);  // PlayerCamera::StopFurnitureMode

    unsigned* pHandle = AIProcess_GetOccupiedFurniture(self->currentProcess, &furnitureHandle);  // src: GUESS (low)
    RefGuard guard;  // src: GUESS (medium) (RAII release of the smart pointer on every return)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &guard.p);  // BSPointerHandleManagerInterface::GetSmartPointer
    TESObjectREFR* obj = (TESObjectREFR*)(guard.p);  // src: GUESS (medium)
    if (obj) {
        UIUtils_ShowCraftingMenu(obj);  // ShowActivationPrompt
    }

    bool res = true;  // src: GUESS (medium) (result of the state dispatch, returned as the call's value)
    if ((self->actorState1.lifeState & 0x3C000) != 0x10000) {
        AIProcess* process = self->currentProcess;  // src: GUESS (medium)
        if (process && (int)self->Actor::GetProcessLevel() <= 1) {
            unsigned val;  // src: GUESS (low)
            if (*AIProcess_GetOccupiedFurniture(process, &buffer) != 0)
                val = process->GetCurrentFurnitureMarkerID();
            else
                val = 0xFFFFFFFFu;
            unsigned* pOut = self->GetInteractionHandle(&tmp, 0, 0);  // Actor::GetInteractionHandle  // src: GUESS (low)
            SitSleepIdleHandlerHelper_SetActorSitSleepState(process, self, 3, pOut, val);  // AIProcess::SetProcessState
        } else {
            ActorState* subObj = &static_cast<ActorState&>(*self);  // src: GUESS (low)
            res = ((bool (*)(char*, unsigned int))(*(const ActorState_vtbl**)subObj)->DoSetSitSleepState)((char*)subObj, 3);
        }
    }

    return (unsigned int)(bool)(res);
}

// sub_1407d4510  name: PlayerChairEnterHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>: set vptr, optionally sized-free (0x10), return this.
PlayerChairEnterHandler* PlayerChairEnterHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4510);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

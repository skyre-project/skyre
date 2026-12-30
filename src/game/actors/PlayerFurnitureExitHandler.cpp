// PlayerFurnitureExitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerFurnitureExitHandler.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/PlayerFurnitureExitHandler.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct ControlMap;
struct PlayerCamera;
extern "C" ControlMap* DAT_1431a5690;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" int DAT_14219e55c;
extern "C" void ControlMap_LoadStoredControls(void* a);  // 140cefb50
extern "C" void PlayerCamera_StopFurnitureMode(PlayerCamera* self, bool force);  // 1408f9710
extern "C" void UIUtils_ShowCraftingMenu(TESObjectREFR* a1);  // 140992200
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* a, Actor* b, int c, void* d, unsigned int e);  // 1407246a0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd390  name: PlayerFurnitureExitHandler::executeHandler  // src: LE_MAP (?executeHandler@PlayerFurnitureExitHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PlayerFurnitureExitHandler)
char PlayerFurnitureExitHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407cd390);
    AIProcess* process;  // src: GUESS (low)
    int exitParam;  // src: GUESS (low) out-param passed by pointer to sub_1407246a0
    ControlMap_LoadStoredControls(ControlMap_pInstance);
    PlayerCamera_StopFurnitureMode(PlayerCamera_pInstance, false);  // PlayerCamera::StopFurnitureMode
    UIUtils_ShowCraftingMenu(0);  // ShowActivationPrompt
    process = actor->currentProcess;
    if (!process || (int)actor->Actor::GetProcessLevel() > 1)  // src: GUESS (low)
        return ((char (*)(ActorState*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*actor))->DoSetSitSleepState)(&static_cast<ActorState&>(*actor), 0);  // src: COMMONLIB (ActorState::DoSetSitSleepState, vslot 0x14)
    exitParam = BSUntypedPointerHandle_16_10_hNull;
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, actor, 0, &exitParam, -1);  // AIProcess::SetProcessState  // src: GUESS (low)
    return 1;
}

// sub_1407d4540  name: PlayerFurnitureExitHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vftable store + optional sized free)
PlayerFurnitureExitHandler* PlayerFurnitureExitHandler::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1407d4540);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags argument selects the sized free of 0x10 bytes
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// RightHandWeaponDrawHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RightHandWeaponDrawHandler.h
#include "types/ActorState.h"
#include "types/AIProcess.h"
#include "types/TESObjectWEAP.h"
#include "types/PlayerCamera.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/RightHandWeaponDrawHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectWEAP;
struct PlayerCharacter;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);  // 1406ca140
extern "C" void AIProcess_MiddleHigh_Forward(void*, void*);  // 140728500
extern "C" void SendHUDMessage_PushHUDMode(const void* a);  // 140935090
extern "C" void sub_140741820(PlayerCharacter* a);
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_14191c180[];
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ccac0  name: RightHandWeaponDrawHandler::executeHandler  // src: LE_MAP (?executeHandler@RightHandWeaponDrawHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RightHandWeaponDrawHandler)
// sub_1407ccac0: virtual-dispatch init/refresh of a2 with WarHorseMode notify (a1 unused)
char RightHandWeaponDrawHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407ccac0);
    struct Arg {
        unsigned v;
        unsigned char b;
    };
    Arg a;
    a.v = 1;
    TESObjectWEAP* rightHandItem = actor->GetEquippedWeapon((int*)&a.v);  // src: GUESS (low)
    unsigned leftHandHandle = 0;  // src: GUESS (low)
    TESObjectWEAP* leftHandItem = actor->GetEquippedWeapon((int*)&leftHandHandle);  // src: GUESS (low)
    ((void (*)(char*, char*, bool, int))(*(const Actor_vtbl**)(actor))->ReparentWeapon)((char*)actor, (char*)rightHandItem, true, 0);
    if (leftHandItem) {
        if (leftHandItem == (TESObjectWEAP*)((void* (*)(char*, bool))Actor_GetCurrentWeapon)((char*)actor, true))
            actor->ReparentWeapon(leftHandItem, true, true);
    }
    ((void (*)(char*, bool))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*actor))->SetWeaponMagicDrawn)((char*)&static_cast<ActorState&>(*actor), true);
    AIProcess* currentProcess = actor->currentProcess;
    if (currentProcess) {
        a.v = 1;
        a.b = 1;
        AIProcess_MiddleHigh_Forward(currentProcess, &a);
        a.v = 1;
        a.b = 0;
        AIProcess_MiddleHigh_Forward(currentProcess, &a);
        if (((char*)actor) == TESObjectREFR_pPlayerRefr)
            sub_140741820(g_pPlayer);
    }
    PlayerCamera* playerCamera = PlayerCamera_pInstance;  // src: GUESS (medium)
    if (*((Actor*)actor)->GetActorHandle(&a.v) == playerCamera->cameraTarget || Actor_IsOnHorse(actor))
        PlayerCamera_pInstance->UpdateThirdPerson(true);  // PlayerCamera::UpdateThirdPerson
    if (((char*)actor) == TESObjectREFR_pPlayerRefr && Actor_IsOnHorse((Actor*)g_pPlayer))
        SendHUDMessage_PushHUDMode(str_WarHorseMode_copy2);  // SendHUDMessage::PushHUDMode
    return 1;
}

// sub_1407d4660  name: RightHandWeaponDrawHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting destructor for IHandlerFunctor<Actor,BSFixedStringCI>: set vptr, optionally free (size 0x10), return this.
RightHandWeaponDrawHandler* RightHandWeaponDrawHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d4660);
    // Reset the vtable pointer to the base functor vtable.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

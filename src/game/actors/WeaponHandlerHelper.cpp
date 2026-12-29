// WeaponHandlerHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponHandlerHelper.h
#include "types/WeaponHandlerHelper.h"
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include "types/PlayerCamera.h"
#include "types/AIProcess.h"
#include <stddef.h>
#include "types/TESBoundObject.h"
#include "field_vcall_dyn_cast.h"
#include "types/PlayerCharacter.h"
#include <xmmintrin.h>
#include "types/ActorState.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void* DAT_1431df300;
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void AIProcess_MiddleHigh_Forward(char* a);  // 140728500
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" char* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14219e55c;
extern "C" char DAT_14191c180[];
namespace {
struct Tmp {
    int a;
    char b;
};
}
#pragma pack(push, 1)
#pragma pack(pop)
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")

// sub_14066fca0  name: WeaponHandlerHelper::WeaponSheatheHandler  // src: LE_MAP (?WeaponSheatheHandler@WeaponHandlerHelper@@YAXAAVActor@@@Z, LE matcher callgraph pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
char WeaponHandlerHelper::WeaponSheatheHandler(Actor* self) {
    SKD_FN(14066fca0);
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    TESBoundObject* primary;  // src: GUESS (low)
    TESBoundObject* secondary;  // src: GUESS (low)
    if (!process) {
        primary = 0;
    } else {
        primary = (TESBoundObject*)AIProcess_GetEquippedRightHand((char*)process);
        process = self->currentProcess;
        if (!primary || (char)primary->formType != 0x29) primary = 0;
    }
    if (!process) {
        secondary = 0;
    } else {
        secondary = (TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)process);
        if (!secondary || (char)secondary->formType != 0x29) secondary = 0;
    }
    ((void (*)(char*, char*, int, int))(*(const Actor_vtbl**)self)->ReparentWeapon)((char*)self, (char*)primary, 0, 0);
    if (secondary) {
        ((void (*)(char*, char*, int, bool))(*(const Actor_vtbl**)self)->ReparentWeapon)((char*)self, (char*)secondary, 0, true);
    }
    ((void (*)(char*, int))(*(ActorState_vtbl**)&static_cast<ActorState&>(*self))->SetWeaponMagicDrawn)((char*)&static_cast<ActorState&>(*self), 0);  // ActorState vtable slot 0x15
    AIProcess* proc = self->currentProcess;  // src: GUESS (low)
    if (proc) {
        Tmp t;
        t.a = 2;
        t.b = 1;
        ((void (*)(char*, void*))AIProcess_MiddleHigh_Forward)((char*)proc, &t);
        t.a = 2;
        t.b = 0;
        ((void (*)(char*, void*))AIProcess_MiddleHigh_Forward)((char*)proc, &t);
    }
    PlayerCamera* camera = (PlayerCamera*)PlayerCamera_pInstance;  // src: GUESS (high) (cameraTarget read)
    int targetHandle;  // src: GUESS (medium)
    // refcount low bits gate the handle lookup
    if ((self->_refCount & 0x3ff) != 0) {
        Tmp t;
        ((uint32_t* (*)(uint32_t* outHandle, TESObjectREFR* ref))BSPointerHandleManager_GetHandle)((unsigned*)&t.a, self);
        targetHandle = t.a;
    } else {
        targetHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    char result;  // src: GUESS (medium)
    // refresh the third-person camera when the target changed or the actor can't act
    if (targetHandle == camera->cameraTarget || (result = Actor_IsOnHorse(self)) != 0) {
        result = ((PlayerCamera*)PlayerCamera_pInstance)->UpdateThirdPerson(0);
    }
    if ((char*)self == ((char*)TESObjectREFR_pPlayerRefr)) {
        result = Actor_IsOnHorse(g_pPlayer);
        if (result) {
            SendHUDMessage_PopHUDMode(str_WarHorseMode_copy2);
            return result;
        }
    }
    return result;
}

// AttackBlockHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackBlockHandler.h
#include "types/PlayerCharacter.h"
#include "types/AttackBlockHandler.h"
#include "types/ButtonEvent.h"
#include <stdint.h>
#include "types/Actor.h"
#include <windows.h>
#include <math.h>
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_AttackBlockHandler_unk7C: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_AttackBlockHandler_unk7C {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}
struct PlayerControls;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char DAT_1420b8350[];
extern "C" char DAT_1420b8368[];
extern "C" bool Actor_HasCastableSpell(Actor* self, int idx);  // 1406d6d00
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" long long PlayerControls_DoAction(long long self, int action, unsigned priority);  // 1407ae440
extern "C" void AttackBlockHandler_HandleMagicEvent(AttackBlockHandler* self, ButtonEvent* p, int flag);  // 1407b3fe0
extern "C" void AttackBlockHandler_HandlePowerAttacks(AttackBlockHandler* self, float heldDownSecs);  // 1407b41f0
extern "C" char DAT_1420b8940;
extern "C" char DAT_1420b8988;
extern "C" char DAT_1420b8970;
extern "C" float DAT_1420b89a0;
// Opaque_1407b1260_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b1260_context;
extern "C" float DAT_1420ab9a8;
extern "C" char Actor_GetIsDualCasting(Actor* self);  // 1406d6b30
extern "C" void Actor_ProcessVATSAttack(Actor* self, MagicCaster* obj, int a, int b, bool c);  // 1407756b0
extern "C" void* SpellAttack_QEventSource(void);  // 1407b4740
extern "C" void BSTEventSource_SpellAttack_Event_Notify(void* self, long long* p);  // 1407b4500
extern "C" void AttackBlockHandler_CastSpell(AttackBlockHandler* self, MagicCaster* obj, int flag);  // 1407b1fb0
extern "C" void MagicCaster_StartCast(MagicCaster* s);  // 1405cdc00
extern "C" void PlayerCharacter_AddPlayerAction(PlayerCharacter* self, int idx, TESObjectREFR* obj);  // 140756d20
extern "C" void MagicCaster_InterruptCast(MagicCaster* self, bool depleteEnergy);  // 1405caae0
namespace {
// FloatSetting_1407b41f0: a float setting as this function reads it, the value at +08; src: SHAPE (class not known)
struct FloatSetting_1407b41f0 {
    unsigned char _pad_0[0x8];
    float value;  // 08
};
static_assert(sizeof(FloatSetting_1407b41f0) == 0xC, "FloatSetting_1407b41f0 layout");
}

// sub_1407b3c80  name: AttackBlockHandler::ProcessButtonEvent  // src: GUESS (confidence: medium) (takes a ButtonEvent, drives a state at self+0x9c, sends action 0x2d/0x2f to PlayerControls, caller i)
// sub_1407b3c80: state-machine dispatch on the global object (flags at +0xCC), float-gated transitions on a2 (+0x28/+0x2C) and a1 state (+0x9C).
char AttackBlockHandler::ProcessButtonEvent_1407b3c80(ButtonEvent* p /* src: GUESS (medium) */) {
    SKD_FN(1407b3c80);
    ButtonEvent* event = p;  // src: GUESS (high)
    PlayerCharacter* global = g_pPlayer;  // src: GUESS (low)
    char result = 0;  // src: GUESS (low)
    if ((global->actorState2.weaponState & 0xe0) < 0x60 && event->value != 0.0f && event->heldDownSecs == 0.0f)
        return ((char (*)(char*, bool))(*(PlayerCharacter_vtbl**)global)->DrawWeaponMagicHands)((char*)global, true);
    result = global->HasCastableSpell(false);
    if (result) {
        if ((global->actorState2.weaponState & 0x100) == 0) {
            // Actor::IsOnFlyingMount gate, else the state check below
            if (global->IsOnMount() || !Actor_IsOnHorse(global)) {
                this->HandleMagicEvent(event, 0);
                return 0;
            }
        }
    }
    float eventValue = event->value;  // src: GUESS (medium)
    if (eventValue != 0.0f && event->heldDownSecs == 0.0f) {
        PlayerControls_DoAction((long long)PlayerControls_pInstance, 0x2d, 2);
        global = g_pPlayer;
        if ((global->actorState2.weaponState & 0x100) == 0 && *(int*)&this->powerAttackState[32] == 0) {
            *(int*)&this->powerAttackState[32] = 1;
            *(char**)&this->powerAttackState[44] = Setting_fInitialPowerAttackDelay_Controls;
            *(char**)&this->powerAttackState[52] = Setting_fSubsequentPowerAttackDelay_Controls;
            result = (char)(uintptr_t)Setting_fSubsequentPowerAttackDelay_Controls;
        } else {
            result = (char)(uintptr_t)global;
        }
        return result;
    }
    if (*(int*)&this->powerAttackState[32] == 1 && eventValue != 0.0f) {
        if (event->heldDownSecs >= 0.0f)
            AttackBlockHandler_HandlePowerAttacks(this, event->heldDownSecs);
        return result;
    }
    if (eventValue != 0.0f)
        return result;
    if (!(event->heldDownSecs >= 0.0f))
        return result;
    long long ret = PlayerControls_DoAction((long long)PlayerControls_pInstance, 0x2f, 2);  // src: GUESS (low)
    if (*(int*)&this->powerAttackState[32] == 1) {
        *(long long*)&this->powerAttackState[32] = 0;
        return 0;
    }
    return ret;
}

// sub_1407b3e20  name: AttackBlockHandler::ProcessAttackRequest  // src: GUESS (confidence: low) (dispatches action tags 0x2d/0x2f/0x31/0x33 via PlayerControls send, checks IsBlocking, stores GetTic)
// sub_1407b3e20: dispatch on global flags/state, log tags via sub_1407ae440, store GetTickCount timestamps at +0x70/+0x78.
char AttackBlockHandler::ProcessAttackRequest(float* request /* src: GUESS (low) */) {
    SKD_FN(1407b3e20);
    Actor* mgr = (Actor*)(*(char**)&g_pPlayer);  // src: GUESS (medium)
    // state gate: upper bits of the flags word at +0xcc must reach 0x60
    if ((mgr->actorState2.weaponState & 0xe0u) >= 0x60) {
        if (mgr->IsBlocking()) {
            if (bGestureEngageButtonsRequired_Controls ||
                *(long long*)((*(char* (**)(void*))(*(char**)request + 0x10))(request)) != (long long)this->gestureDropShield.data) {
                PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x31, 2);
                if ((bEnableGesturePowerAttackByInput_Controls && this->isLeftEngageButtonHeld && this->unkBD) ||
                    (bEnableGesturePowerAttackByAccel_Controls && fabsf(request[13]) >= fGesturePowerAttackAccelThreshhold_Controls)) {
                    PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x46, 2);
                }
                return PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x33, 2);
            } else {
                PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x2f, 2);
                DWORD tick = GetTickCount();  // src: GUESS (medium)
                *(unsigned long long*)&this->lastShieldGestureTime = tick;
                return tick;
            }
        } else {
            unsigned logTag;  // src: GUESS (medium)
            if ((bEnableGesturePowerAttackByAccel_Controls && fabsf(request[13]) >= fGesturePowerAttackAccelThreshhold_Controls) ||
                (bEnableGesturePowerAttackByInput_Controls && this->isLeftEngageButtonHeld && this->unkBD)) {
                PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x2d, 2);
                logTag = 0x45;
            } else {
                logTag = 0x2d;
            }
            PlayerControls_DoAction(((long long)PlayerControls_pInstance), logTag, 2);
            bool found = ((bool (*)(char* self))Actor_IsOnHorse)(((char*)g_pPlayer));  // src: GUESS (medium)
            if (found) {
                PlayerControls_DoAction(((long long)PlayerControls_pInstance), 0x2f, 2);
                DWORD tick = GetTickCount();  // src: GUESS (medium)
                this->lastMountedAttackTime = tick;
                return tick;
            }
            return found;
        }
    } else {
        // fallback path: virtual slot 0x530 on the manager, called with true
        return ((char (*)(char*, bool))(*(Actor_vtbl**)mgr)->DrawWeaponMagicHands)((char*)mgr, true);
    }
}

// sub_1407b3fe0  name: AttackBlockHandler::HandleMagicEvent  // src: LE_MAP (?HandleMagicEvent@AttackBlockHandler@@IAEXABVButtonEvent@@W4CastingSource@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b3fe0: vtable-driven state dispatch on object from G+0x1c8/G+0x2e0 with float range gating on a2.
void AttackBlockHandler::HandleMagicEvent(ButtonEvent* buttonEvent /* src: GUESS (high) */, int slot /* src: GUESS (low) */) {
    SKD_FN(1407b3fe0);
    long long idx = slot;  // src: GUESS (low)
    long long ctxSlot;  // src: GUESS (low)
    MagicCaster* caster;  // src: GUESS (medium)
    MagicCaster* casterCopy;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)

    if (Actor_GetIsDualCasting(g_pPlayer) ||
        ((char (*)(char*))(*(const MagicItem_vtbl**)(((char**)(&g_pPlayer->selectedSpells[0]))[idx]))->IsTwoHanded)(((char**)(&g_pPlayer->selectedSpells[0]))[idx])) {
        ctxSlot = 0;
    } else {
        ctxSlot = (unsigned int)idx;
    }

    caster = (MagicCaster*)((char* (*)(char*, long long))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetMagicCaster)((char*)g_pPlayer, ctxSlot);
    casterCopy = caster;

    // 0xB9 lies in the untyped pad region of AttackBlockHandler, so it is accessed by offset.
    if (buttonEvent->value == 0.0f && buttonEvent->heldDownSecs >= 0.0f)
        this->castAttemptMade = 0;

    if (caster) {
        if (caster->currentSpell) {
            switch ((int)caster->state) {
            case 1:
            case 2:
                if (buttonEvent->value == 0.0f && buttonEvent->heldDownSecs >= 0.0f)
                    goto LABEL_13;
                break;
            case 3:
                if (buttonEvent->value == 0.0f && buttonEvent->heldDownSecs >= 0.0f) {
                    caster->StartCast();
                    g_pPlayer->ProcessVATSAttack(casterCopy, 0, 0, (int)idx == 0);
                }
                break;
            case 4:
                if (buttonEvent->value == 0.0f || buttonEvent->heldDownSecs != 0.0f)
                    goto LABEL_19;
            LABEL_13:
                MagicCaster_InterruptCast(caster, 1);
                break;
            case 5:
            LABEL_19:
                g_pPlayer->AddPlayerAction(2, 0);
                {
                    MagicItem* arg = casterCopy->currentSpell;  // src: GUESS (low)
                    Opaque_1407b1260_context* node = (Opaque_1407b1260_context*)SpellAttack_QEventSource();  // src: GUESS (low)
                    BSTEventSource_SpellAttack_Event_Notify(node, (long long*)&arg);
                }
                goto LABEL_20;
            case 6:
            LABEL_20:
                if (buttonEvent->value == 0.0f && buttonEvent->heldDownSecs >= 0.0f && (unsigned int)casterCopy->currentSpell->GetCastingType() == 2 && casterCopy->currentSpell->GetFixedCastDuration() <= 0.0f) {
                    MagicCaster_InterruptCast(casterCopy, 0);
                }
                break;
            default:
                return;
            }
        } else if (!Actor_GetIsDualCasting(g_pPlayer)) {
            value = buttonEvent->value;
            if ((value != 0.0f && buttonEvent->heldDownSecs == 0.0f) ||
                (!this->castAttemptMade && value != 0.0f && fMagicPostDrawCastDelay <= buttonEvent->heldDownSecs)) {
                AttackBlockHandler_CastSpell(this, casterCopy, 0);
            }
        }
    }
}

namespace {
// the power attack delay settings: the first one is at +A8, the later ones at +B0
FloatSetting_1407b41f0* FirstDelay_1407b41f0(AttackBlockHandler* self) {
    return *(FloatSetting_1407b41f0**)&self->powerAttackState[44];
}
FloatSetting_1407b41f0* NextDelay_1407b41f0(AttackBlockHandler* self) {
    return *(FloatSetting_1407b41f0**)&self->powerAttackState[52];
}
unsigned PowerAttackCount_1407b41f0(AttackBlockHandler* self) {
    return *(unsigned int*)&self->powerAttackState[36];
}
}

// sub_1407b41f0  name: AttackBlockHandler::HandlePowerAttacks  // src: LE_MAP (?HandlePowerAttacks@AttackBlockHandler@@IAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b41f0: float range check against stepped bounds; on miss, dispatch via sub_1407ae440 and bump counter at +0xa0.
// body: MUDCRAB (skyrim/controls/AttackBlockHandler_7b41f0.cpp)
void AttackBlockHandler::HandlePowerAttacks(float value /* src: GUESS (medium) */) {
    SKD_FN(1407b41f0);
    float time = value;  // src: GUESS (medium)
    if (PowerAttackCount_1407b41f0(this) != 0)
        time -= FirstDelay_1407b41f0(this)->value;
    if (PowerAttackCount_1407b41f0(this) > 1)
        time -= static_cast<float>(PowerAttackCount_1407b41f0(this) - 1) * NextDelay_1407b41f0(this)->value;
    if ((PowerAttackCount_1407b41f0(this) == 0 && time > FirstDelay_1407b41f0(this)->value) ||
        (PowerAttackCount_1407b41f0(this) != 0 && time > NextDelay_1407b41f0(this)->value)) {
        int eventId = 0x174;  // src: GUESS (medium)
        switch (*(int*)&this->powerAttackState[32]) {
        case 1:
            eventId = 0x45;
            break;
        case 2:
            eventId = 0x46;
            break;
        case 3:
            eventId = 0x47;
            break;
        }
        PlayerControls_DoAction((long long)PlayerControls_pInstance, eventId, 2);
        ++*(unsigned int*)&this->powerAttackState[36];
    }
}

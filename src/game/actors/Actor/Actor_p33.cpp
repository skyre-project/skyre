// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/TESShout.h"
#include "types/MagicItem.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/MagicCaster.h"
#include "types/ActorMagicCaster.h"
#include "types/NiObjectNET.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1406d8eb0_timeoutCaster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d8eb0_timeoutCaster;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void MagicCaster_FinishCast(long long* self);  // 1405cd6b0
extern "C" void MagicCaster_PrepareCastingSounds(ActorMagicCaster* self, void* arg);  // 1405cd900
extern "C" void AIProcess_FinishCurrentShout(char* self, char flag);  // 1406fff70
extern "C" int AIProcess_GetCurrentVoiceState(AIProcess* a);  // 140700020
extern "C" void AIProcess_SetCurrentVoiceState(char* a, char* b);  // 140700040
extern "C" char* AIProcess_GetCurrentShout(char* a);  // 140700060
extern "C" void AIProcess_SetHigh_CurrentShoutVariation(char* a, char* b);  // 1407000a0
extern "C" float sub_1407000c0(char* a);
extern "C" void AIProcess_SetHigh_VoiceTimeElapsed(char* a, float b);  // 1407000e0
extern "C" void sub_140700250(char* a, char* b);
extern "C" unsigned char AIProcess_GetStopShoutAudioManually(char* a);  // 140700270
extern "C" unsigned char AIProcess_GetDialogueQueueEmpty(char* a);  // 140700de0
extern "C" unsigned char PlayerControls_IsShoutButtonHeld(char* a);  // 1407ae0c0
extern "C" void ActorEquipManager_ClearEquipSlot(char* self);  // 140a66ff0
extern "C" float DAT_1420ab918;
extern "C" float DAT_1420ab930;
extern "C" float DAT_1420ab948;
extern "C" char* DAT_1431a5698;
extern "C" void* DAT_1431df300;
extern "C" char* DAT_1432113e8;

namespace {
// Struct_1406d8eb0_process_a_e68: an element of the array at 68, the fields this code uses; src: SHAPE (class not known)
struct Struct_1406d8eb0_process_a_e68 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1406d8eb0_process_a_e68) == 0x18, "Struct_1406d8eb0_process_a_e68 layout");
// Struct_1406d8eb0_process_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1406d8eb0_process_a {
    unsigned char _pad_0[0x68];
    Struct_1406d8eb0_process_a_e68 variations[1];  // 68  src: GUESS (medium)
};
}

// sub_1406d8eb0  name: Actor::UpdateShout  // src: LE_MAP (?UpdateShout@Actor@@QAEXM@Z, matched by unique string "Voice Powers:  Timeout occurred while shouting. ...")
// sub_1406d8eb0 -- actor voice/shout timer update and state machine
// sub_1407ae0c0  name: PlayerControls::IsShoutButtonHeld  // src: GUESS (confidence: high) (reads isShoutButtonHeld at +0x11 of the shout handler at +0x1B0; UpdateShout waits on it)
void Actor::UpdateShout(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1406d8eb0);
    TESShout* process = 0;  // src: GUESS (low) [retyped process -> TESShout: GUESS (confidence: medium), read off the code]
    AIProcess* process_ = this->currentProcess;  // src: GUESS (low)
    if (process_) {
        process = (TESShout*)AIProcess_GetCurrentShout((char*)process_);  // src: GUESS (low)
        process_ = this->currentProcess;
    }
    char* shoutWord = 0;  // src: GUESS (low)
    float currentTime = process_ ? sub_1407000c0((char*)process_) : 0.0f;  // src: GUESS (medium)
    float updatedTime = currentTime + deltaTime;  // src: GUESS (medium)
    if (!process) {
        return;
    }

    AIProcess_SetHigh_VoiceTimeElapsed((char*)this->currentProcess, updatedTime);
    int stateIndex = AIProcess_GetCurrentVoiceState(this->currentProcess) - 1;  // src: GUESS (low)
    int stageId;  // src: GUESS (low)
    AIProcess* proc;  // src: GUESS (low)
    char flag;  // src: GUESS (low)

    switch (stateIndex) {
    case 0:
    case 3:
        goto LABEL_39;

    case 1:
        if (updatedTime < fShoutTime1) {
            if ((void*)this != TESObjectREFR_pPlayerRefr || PlayerControls_IsShoutButtonHeld(PlayerControls_pInstance)) {
                return;
            }
        }
        if (this->GetCurrentShoutLevel()) {
            stageId = 0x34;
            AIProcess_SetCurrentVoiceState((char*)this->currentProcess, (char*)(uintptr_t)3);
        } else {
            shoutWord = (char*)process->variations[0].spell;
            stageId = 0x33;
            if (shoutWord) {
                AIProcess_SetHigh_CurrentShoutVariation((char*)this->currentProcess, 0);
            } else {
                goto LABEL_23;
            }
        }
        goto LABEL_24;

    case 2: {
        if (updatedTime < fShoutTime2) {
            if ((void*)this != TESObjectREFR_pPlayerRefr || PlayerControls_IsShoutButtonHeld(PlayerControls_pInstance)) {
                return;
            }
        }
        unsigned int shoutLevel = this->GetCurrentShoutLevel();  // src: GUESS (medium)
        stageId = (shoutLevel != 1) + 0x35;
        if (shoutLevel <= 3) {
            shoutWord = *(char**)&((Struct_1406d8eb0_process_a*)process)->variations[(int)shoutLevel].unk00;
        }
        if (!shoutWord) {
        LABEL_23:
            MagicCaster* caster = (MagicCaster*)((char* (*)(void*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 2);  // src: GUESS (medium)
            caster->InterruptCast(false);
        } else {
            AIProcess_SetHigh_CurrentShoutVariation((char*)this->currentProcess, (char*)(uintptr_t)shoutLevel);
        }
    LABEL_24:
        if ((void*)this == TESObjectREFR_pPlayerRefr && (unsigned int)(stageId - 0x33) <= 1) {
            this->StopCurrentDialogue();
            this->boolBits |= 0x100u;
        }
        AIProcess* currentProc = this->currentProcess;  // src: GUESS (low)
        this->boolBits |= 0x1000000u;
        currentProc->ClearQueueofGreetings();  // src: GUESS (low)
        this->currentProcess->QueueDialogueToSay(this, 3, stageId, 0);
        if (!shoutWord) {
            return;
        }
        ActorMagicCaster* spellCaster = (ActorMagicCaster*)((long long* (*)(void*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 2);  // src: GUESS (medium)
        if ((char*)spellCaster->currentSpell != shoutWord) {
            spellCaster->SetCurrentSpell((SpellItem*)shoutWord);  // src: GUESS (low)
        }
        MagicCaster_PrepareCastingSounds(spellCaster, shoutWord);  // src: GUESS (low)
        spellCaster->StartCast();
        proc = this->currentProcess;
        if (spellCaster->state == 4) {
            AIProcess_SetCurrentVoiceState((char*)proc, (char*)(uintptr_t)4);
            unsigned int result = ((MagicItem*)shoutWord)->GetCastingType();  // src: GUESS (medium)
            sub_140700250((char*)this->currentProcess, (char*)(uintptr_t)(result == 2));
            return;
        }
        flag = 0;
        goto LABEL_45;
    }

    case 4: {
        if ((AIProcess_GetStopShoutAudioManually((char*)this->currentProcess) || AIProcess_GetDialogueQueueEmpty((char*)this->currentProcess)) &&
            ((this->boolBits >> 7) & 1) != 0) {
            MagicCaster* caster = (MagicCaster*)((char* (*)(void*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 2);  // src: GUESS (confidence: medium) (read off the code: caster -> MagicCaster)
            if ((char*)caster->currentSpell == shoutWord) {
                char byteFlag = (char)(uintptr_t)shoutWord;  // src: GUESS (low)
                FixedStrings* form = FixedStrings_GetSingleton();  // src: GUESS (low)
                static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&form->isShouting, &byteFlag);
                if ((void*)this == TESObjectREFR_pPlayerRefr) {
                    ActorEquipManager_ClearEquipSlot(g_MainInitializeAfterDataLoad_ptr);
                }
                if (byteFlag == (char)(uintptr_t)shoutWord) {
                    goto LABEL_43;
                }
            }
        }
    LABEL_39:
        if (updatedTime <= fShoutTimeout) {
            return;
        }
        Opaque_1406d8eb0_timeoutCaster* timeoutCaster = (Opaque_1406d8eb0_timeoutCaster*)((long long* (*)(void*, int))(*(const Actor_vtbl**)(this))->GetMagicCaster)(this, 2);  // src: GUESS (medium)
        MagicCaster_FinishCast((long long*)timeoutCaster);
        proc = this->currentProcess;
        ((void (*)(char*, char, const char*))AIProcess_FinishCurrentShout)(
            (char*)proc, 0, "Voice Powers:  Timeout occurred while shouting.  Canceling current shout.");
        return;
    }

    case 5:
        if ((void*)this == TESObjectREFR_pPlayerRefr && PlayerControls_IsShoutButtonHeld(PlayerControls_pInstance)) {
            return;
        }
    LABEL_43:
        proc = this->currentProcess;
        flag = 1;
    LABEL_45:
        ((void (*)(char*, char, const char*))AIProcess_FinishCurrentShout)((char*)proc, flag, 0);
        return;

    default:
        return;
    }
}

// CombatDialogueManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatDialogueManager.h
#include "types/CombatDialogueManager.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/Struct_1405614a0.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/BGSStoryTeller.h"
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/Struct_140672e30.h"
#include "types/AIProcess.h"
#include "types/DialogueResponse.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatState.h"

namespace {
// Struct_HearingRange_output: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HearingRange_output {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
}
struct Actor;
struct CombatController;
namespace {
// Struct_140816f90_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140816f90_request {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x98];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    long long unkD0;                    // D0
    long long unkD8;                    // D8
};
static_assert(sizeof(Struct_140816f90_request) == 0xE0, "Struct_140816f90_request layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" unsigned long long CombatDialogueManager_StartDialogue_17110(unsigned long long, Actor*, Actor*, int, int, char, CombatController*);  // 140817110
// 140817110
namespace {
__forceinline void RelRef2(long long obj /* src: GUESS (medium) (refcounted object behind the ref) */) {
    if (obj) {
        int* c = (int*)&((TESObjectREFR*)obj)->_refCount;  // src: GUESS (medium) (intrusive refcount slot)
        int old = *c;  // src: GUESS (medium) (count before decrement)
        _InterlockedExchangeAdd((long*)c, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
}
}
extern "C" char Actor_IsTalking(Actor*);  // 1406754b0
extern "C" long long BSAudioManager_GetSingleton_ca610();  // 140cca610
struct BGSStoryTeller;
extern "C" float* BSAudioManager_GetListenerPosition(long long);  // 140cccf30
extern "C" char DialogueItem_FirstResponse(DialogueItem*);  // 1405ec750
extern "C" long long* DialogueItem_GetCurrentResponse(DialogueItem*);  // 1405ec790
extern "C" void* AIProcess_GetSoundHandle(AIProcess*, int);  // 1406f6ba0
extern "C" long long BSTHashMap_Find_f2930(TESTopicInfo*);  // 1403f2930
extern "C" void Actor_SpeakSoundFunction(Actor*, long long, void*, int, unsigned int, unsigned int, long long, long long, long long, int, long long, int, int, int);  // 14068d490
extern "C" void DialogueItem_RunResult(DialogueItem*, int, int);  // 1405ec7b0
extern "C" void DialogueItem_dtor(DialogueItem*);  // 1405ec640
extern "C" void MemoryManager_FreeBlock_0ba70(long long, int);  // 14010ba70
extern "C" void Actor_HeavyBreath(Actor*, int, unsigned);  // 14068ec90
extern "C" void AIProcess_ProcessGreet_e9d90(AIProcess*, long long*, long long, TESTopicInfo*, unsigned long long, unsigned long long, int, unsigned long long);  // 1406e9d90
extern "C" float BSRandom_Float(float, float);  // 1401d6e40
extern "C" char DAT_1420b9778;
extern "C" char DAT_1420b9708[];
extern "C" float DAT_14324430c;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420a4cd0, DAT_1420a4ce8, DAT_1420a4d90, DAT_1420a4da8;
extern "C" float DAT_1420a4d30, DAT_1420a4d48, DAT_1420a4d60, DAT_1420a4d78;
extern "C" float DAT_1420a4d00, DAT_1420a4d18, DAT_1420a4dc0, DAT_1420a4dd8;
extern "C" float DAT_1420a4df0, DAT_1420a4e08, DAT_1420a4e20, DAT_1420a4e38;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
// 1401c8530
namespace combat_dialogue {

enum { kCombat = 3,
       kDetection = 5 };  // src: COMMONLIB (DIALOGUE_DATA; also the next ones)
enum {
    kAttack = 26,
    kPowerAttack = 27,
    kBash = 28,
    kFlee = 30,
    kBleedout = 31,
    kAvoidThreat = 32,
    kBlock = 35,
    kTaunt = 36,
    kAllyKilled = 37,
    kFirstDetection = 55,  // it and the next are what somebody says who has not found anybody
};

struct Timer {  // AITimer
    float start;
    float length;
    __forceinline bool IsOver() const { return AITimer_fTimer - start > length; }
    __forceinline void Start(float seconds) {
        start = AITimer_fTimer;
        length = seconds;
    }
};

// How long ago the like was said: by the actor themselves, or by anybody of their group
__forceinline Timer* TimerFor(CombatController* combat, int type, int subtype) {
    char* const actorState = (char*)combat->state;
    char* const group = (char*)combat->combatGroup;
    if (type == kDetection)
        return (Timer*)(group + 0x58) + (unsigned int)(subtype - kFirstDetection);
    if (type != kCombat)
        return nullptr;
    switch (subtype) {
    case kAttack:
    case kPowerAttack:
    case kBash:
    case kBlock:
        return (Timer*)&((CombatState*)actorState)->attackDialogueTimerStart;
    case kFlee:
        return (Timer*)&((CombatState*)actorState)->fleeDialogueTimerStart;
    case kBleedout:
        return (Timer*)&((CombatState*)actorState)->bleedoutDialogueTimerStart;
    case kAvoidThreat:
        return (Timer*)(group + 0x48);
    case kTaunt:
        return (Timer*)&((CombatState*)actorState)->tauntDialogueTimerStart;
    case kAllyKilled:
        return (Timer*)(group + 0x40);
    }
    return nullptr;
}

__forceinline float PauseAfter(int type, int subtype) {
    if (type == kDetection) {
        if ((unsigned int)(subtype - kFirstDetection) <= 1)
            return BSRandom_Float(fCombatDetectionDialogueIdleMinElapsedTime, fCombatDetectionDialogueIdleMaxElapsedTime);
        return BSRandom_Float(fCombatDetectionDialogueMinElapsedTime, fCombatDetectionDialogueMaxElapsedTime);
    }
    if (type != kCombat)
        return 0.0f;
    switch (subtype) {
    case kAttack:
    case kPowerAttack:
    case kBash:
    case kBlock:
        return BSRandom_Float(fCombatDialogueAttackMinElapsedTime, fCombatDialogueAttackMaxElapsedTime);
    case kFlee:
        return BSRandom_Float(fCombatDialogueFleeMinElapsedTime, fCombatDialogueFleeMaxElapsedTime);
    case kBleedout:
        return BSRandom_Float(fCombatDialogueBleedOutMinElapsedTime, fCombatDialogueBleedOutMaxElapsedTime);
    case kAvoidThreat:
        return BSRandom_Float(fCombatDialogueAvoidThreatMinElapsedTime, fCombatDialogueAvoidThreatMaxElapsedTime);
    case kTaunt:
        return BSRandom_Float(fCombatDialogueTauntMinElapsedTime, fCombatDialogueTauntMaxElapsedTime);
    case kAllyKilled:
        return BSRandom_Float(fCombatDialogueAllyKilledMinElapsedTime, fCombatDialogueAllyKilledMaxElapsedTime);
    }
    return 0.0f;
}

// How far voices are heard: the range of their sound, times a setting for each thing that is said in a fight
__forceinline float HearingRange() {
    const unsigned int kVoiceOutput = 147;  // number of a default object, a BGSSoundOutput; src: GUESS (medium)
    const float kEverywhere = 3.402823466e+38f;
    const BGSDefaultObjectManager* const defaults = BGSDefaultObjectManager_func();
    const char* const output = defaults->objectInit[kVoiceOutput] ? (const char*)defaults->objects[kVoiceOutput] : nullptr;
    auto* const attenuation = output ? *(BSISoundOutputModel__BSIAttenuationCharacteristics**)&((Struct_HearingRange_output*)output)->unk30 : nullptr;
    return attenuation ? attenuation->GetMaxDistance() : kEverywhere;
}

__forceinline bool CanBeHeard(const Actor* speaker, int type, int subtype) {
    struct Setting {
        void* vtbl;
        float value;
    };
    const Setting* const* const scales = (const Setting* const*)g_CombatCoverMap_ctor_data + 1;  // for kAttack to kAllyKilled
    const bool hasScale = type == kCombat && (unsigned int)(subtype - kAttack) <= kAllyKilled - kAttack;
    const float scale = hasScale ? scales[subtype - kAttack]->value : 1.0f;
    const float range = HearingRange();
    const float* const listener = BSAudioManager_GetListenerPosition(BSAudioManager_GetSingleton_ca610());
    const clib::NiPoint3& place = speaker->data.location;
    const float x = place.x - listener[0], y = place.y - listener[1], z = place.z - listener[2];
    return !(range * scale * range * scale < y * y + x * x + z * z);
}

__forceinline unsigned int Length(const DialogueResponse* text) {
    const unsigned short kLong = 0xFFFF;  // too long for the field
    if ((*(uint16_t*)&text->text.size) != kLong)
        return (*(uint16_t*)&text->text.size);
    return (unsigned int)strlen((const char*)text->text.data);
}

__forceinline void PlayerSays(Actor* speaker, Actor* target, TESTopicInfo* info) {
    TESTopic* const topic = *(TESTopic**)&info->parentTopic;
    DialogueItem* const item = topic->CreateDialogueItem(speaker, target, info, topic, 0);
    if (!item)
        return;
    const DialogueResponse* const response = DialogueItem_FirstResponse(item) ? (const DialogueResponse*)DialogueItem_GetCurrentResponse(item) : nullptr;
    if (response) {
        g_pPlayer->StopCurrentDialogue();
        *(unsigned char*)&g_pPlayer->playerFlags.greetingPlayer |= 2;
        struct SoundHandle {
            unsigned int id;
            unsigned char flag;
            unsigned int state;
        };
        const SoundHandle* const playing = (const SoundHandle*)AIProcess_GetSoundHandle(speaker->currentProcess, 0);
        SoundHandle voice;
        voice.id = playing->id;
        voice.flag = playing->flag;
        voice.state = playing->state;
        const unsigned int length = Length(response);
        const int emotion = (int)(*(int64_t*)&response->animFaceArchType);  // src: GUESS (low), like the next one
        const unsigned int emotionValue = *((const unsigned int*)&(*(int64_t*)&response->animFaceArchType) + 1);
        const long long sound = BSTHashMap_Find_f2930(info);
        Actor_SpeakSoundFunction(speaker, (long long)response->voice.data, &voice, emotion, emotionValue, length, 0, 0, 0, 0, sound, 0, 0, 1);
        DialogueItem_RunResult(item, 0, 0);
    }
    DialogueItem_dtor(item);
    MemoryManager_FreeBlock_0ba70((long long)item, 0x48);
}

}

// sub_140816f90  name: CombatDialogueManager::StartDialogue  // src: LE_MAP (?StartDialogue@CombatDialogueManager@@QAE_NPAVCombatController@@HH_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140816f90 -- resolve two form handles from the request block (param_2), choosing either the
// cached pointers (+0xd0/+0xd8 when the mode dword at +200 is non-zero) or the raw ids (+0x28/+0x2c)
// which sub_1402676c0 turns into live refs, then forward both to sub_140817110 with the extra
// args. Finally releases whichever refs sub_1402676c0 produced (intrusive +0x28 count masked 0x3ff;
// last ref -> vtable[1] on the +0x20 sub-object). Returns sub_140817110's verdict.
unsigned char CombatDialogueManager::StartDialogue(CombatController* request /* src: GUESS (medium) */, unsigned extra0 /* src: GUESS (low) */, unsigned extra1 /* src: GUESS (low) */, unsigned char extraFlag /* src: GUESS (low) */) {
    SKD_FN(140816f90);
    void* outCtx /* src: GUESS (low) */ = (void*)this;
    int mode = request->cacheCount;  // src: GUESS (medium) (mode dword selects cached vs raw ids)
    long long formBCached = 0;  // src: GUESS (medium) (second cached ref, used when mode != 0)
    int idB = 0;  // src: GUESS (medium) (second raw form id)
    int idA[2];  // src: GUESS (medium) (first raw form id, array passed to sub_1402676c0)
    Actor* formA;  // src: GUESS (medium) (first resolved form) [retyped formA -> Actor: GUESS (confidence: low), read off the code]
    if (mode == 0) {
        idA[0] = request->attackerHandle;
        formA = 0;
    } else {
        formA = request->cachedAttacker;
        idA[0] = 0;
    }

    long long refA = 0;  // src: GUESS (medium) (ref produced by sub_1402676c0 for id A)
    if (idA[0] != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(idA, &refA);
        mode = request->cacheCount;
        formA = (Actor*)refA;
    }
    s64 refAHold = refA;  // src: GUESS (medium) (keeps refA for release)

    if (mode == 0)
        idB = request->targetHandle;
    else
        formBCached = (long long)request->cachedTarget;  // src: GUESS (low)

    long long refB = 0;  // src: GUESS (medium) (ref produced by sub_1402676c0 for id B)
    int idBArr[2];  // src: GUESS (medium) (id B array passed to sub_1402676c0)
    idBArr[0] = idB;
    if (idB != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(idBArr, &refB);
        formBCached = refB;
    }
    s64 refBHold = refB;  // src: GUESS (medium) (keeps refB for release)

    unsigned char verdict = CombatDialogueManager_StartDialogue_17110((unsigned long long)outCtx, formA, (Actor*)formBCached, extra0, extra1, extraFlag, request);  // src: GUESS (low)

    if (refBHold != 0) {
        RelRef2(refBHold);
        refAHold = refA;
    }
    if (refAHold != 0) { RelRef2(refAHold); }
    return verdict;  // src: GUESS (low)
}

// sub_140817110  name: CombatDialogueManager::StartDialogue  // src: LE_MAP (?StartDialogue@CombatDialogueManager@@QAE_NPAVCombatController@@HH_N@Z, matched by hand, confidence: high: the same arguments (Actor*, TESObjectREFR*, int, int, bool, CombatController*) and a bool)
// Lets somebody in a fight say something: if they have not said the like a moment ago, if they are near enough to be heard, and if there is a line for it.
// Answers whether they do. The player's own shouts go another way, and count as not said.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned long long CombatDialogueManager::StartDialogue_140817110(Actor* speaker /* src: GUESS (high) */, Actor* target /* src: GUESS (high) */, int type /* src: GUESS (high) */, int subtype /* src: GUESS (high) */, char interrupts /* src: GUESS (medium) */, CombatController* combat /* src: GUESS (high) */) {
    SKD_FN(140817110);
    unsigned long long manager /* src: GUESS (high) */ = (unsigned long long)this;
    using namespace combat_dialogue;
    const unsigned int kUnk2000 = 1u << 13;  // of boolFlags
    if (bDisableCombatDialogue_Combat || !speaker || !(speaker->boolFlags & kUnk2000)) return false;
    if ((int)speaker->Actor::GetProcessLevel() != 0) return false;
    const bool isTalking = Actor_IsTalking(speaker) != 0;
    if (isTalking && !interrupts) return false;

    if (!combat) combat = speaker->combatController;
    Timer* const timer = combat ? TimerFor(combat, type, subtype) : nullptr;
    if (timer && !timer->IsOver()) return false;
    if (!CanBeHeard(speaker, type, subtype)) return false;
    TESTopicInfo* const info = BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(type, subtype, speaker, target, 0, 0);
    if (!info) return false;
    if (isTalking) speaker->StopCurrentDialogue();
    if (timer) timer->Start(PauseAfter(type, subtype));

    if ((void*)speaker == (void*)g_pPlayer) {
        const bool isAttack = subtype == kAttack || subtype == kPowerAttack;
        if (!isAttack || g_pPlayer->GetStaminaPercentage() > 0.0f)
            PlayerSays(speaker, target, info);
        else
            Actor_HeavyBreath((Actor*)g_pPlayer, 100, 0);
        return false;
    }
    AIProcess_ProcessGreet_e9d90(speaker->currentProcess, (long long*)speaker, *(long long*)&info->parentTopic, info, 0, 0, 1, 0);
    return true;
}

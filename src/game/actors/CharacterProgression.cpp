// CharacterProgression: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CharacterProgression.h
#include "types/CharacterProgression.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/ActorValueOwner.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/BGSStoryEventManager.h"
#include <stdint.h>
#include <math.h>
#include "types/PlayerCharacter__PlayerSkills.h"
#include "types/BSAudioManager.h"
#include "skd_ints.h"

namespace {
// Struct_14078e940_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14078e940_self {
    unsigned char _pad_0[0x4];
    float levelThreshold;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_14078e940_recOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14078e940_recOffset {
    unsigned char _pad_0[0x8];
    float skillLevel;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float levelThreshold;  // 10  src: GUESS (medium)
};
}
struct Actor;
struct PlayerCharacter;
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420a8cd8;
extern "C" float DAT_1420a8cc0;
struct BGSQuestObjective;
struct BGSStoryEventManager;
struct HUDData;
struct TESQuest;
namespace {
struct Obj;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" unsigned char ActorValueList_GetSkillUsageData(char* a, char* b, char* c, char* d, unsigned long long e);  // 1404454e0
extern "C" char* sub_140530970(char* a, char* b);
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void* self);  // 140532f90
extern "C" unsigned int BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager* self, unsigned int a, void* b);  // 1405339b0
extern "C" long long SkillIncrease_SendSkillIncreaseEvent(void* a, unsigned int b);  // 14073af50
extern "C" HUDData* HUDNotifications_ShowNotification(int a1, const char* a2, TESQuest* a3, BGSQuestObjective* a4);  // 1409364b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14174a530();
extern "C" float DAT_1420a8ca8;
extern "C" float DAT_1420a8cf0;
extern "C" const char* DAT_1420acdd0;
extern "C" unsigned int DAT_1420b3a9c;
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_1431dfd68;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard() : g(nullptr) {}
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

__forceinline float fast_floor(float x) {
    float i = (float)(int)x;
    if (x - i < 0.0f) {
        i -= 1.0f;
    }
    return i;
}
}
struct TESActorBaseData;
namespace {
// Struct_14078e270_range: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078e270_range {
    float experience;                        // 00  src: GUESS (medium)
    float levelThreshold;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078e270_range) == 0x8, "Struct_14078e270_range layout");
}
extern "C" unsigned DAT_1420b3aa0;
extern "C" void TESActorBaseData_SetLevel(TESActorBaseData* a, void* b);  // 1401dd430
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* sub_140530980(char* a, char* b);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" __int64 LevelIncrease_SendEvent(PlayerCharacter* levelIncrease, int a2);  // 14073afe0
extern "C" float crt_powf(float a, float b);  // 1415a98ca
extern "C" float DAT_141b5bf14;

// sub_14078dc60  name: CharacterProgression::GetLevelInfo  // src: LE_MAP (?GetLevelInfo@CharacterProgression@@QAEXAAM0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 8.0 above the next one)
// sub_14078dc60: copy dword via double pointer, call helper, store float (uint16 result * k1 + k0) to out-param.
__int64 CharacterProgression::GetLevelInfo(unsigned int* outValue /* src: GUESS (medium) */, float* outFloat /* src: GUESS (medium) */) {
    SKD_FN(14078dc60);
    unsigned int** srcHandle /* src: GUESS (low) */ = (unsigned int**)this;
    *outValue = **srcHandle;
    __int64 levelResult = ((__int64 (*)(char*))Actor_GetLevel)((char*)g_pPlayer);  // src: GUESS (medium)
    *outFloat = (float)(int)(unsigned short)levelResult * fXPLevelUpMult + fXPLevelUpBase;
    return levelResult;  // src: GUESS (low)
}

// sub_14078dcb0  name: CharacterProgression::UseSkill  // src: LE_MAP (?UseSkill@CharacterProgression@@QAEXW4Index@ActorValue@@MPAVTESForm@@W4SkillAction@@_N3@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.8)
// sub_14078dcb0: awards skill XP, processes skill level-ups, and triggers notifications
// sub_1404454e0  name: ActorValueList::GetSkillUsageData  // src: GUESS (confidence: medium) (copies the four floats of the value info's skill record at +0x108; UseSkill scales experience with them)
void CharacterProgression::UseSkill(unsigned int skillId /* src: GUESS (high) */, float xpGain /* src: GUESS (medium) */, TESForm* xpSource /* src: GUESS (low) */, int xpSourceId /* src: GUESS (low) */, bool applyMult /* src: GUESS (medium) */, bool suppressNotify /* src: GUESS (medium) */) {
    SKD_FN(14078dcb0);
    if (skillId - 6 > 0x11) {
        return;
    }

    PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium) player actor, owns skill AV data
    ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*player);
    float curLevel = avOwner->GetBaseActorValue(skillId);
    if (curLevel >= 100.0f) {
        return;
    }

    float mult = 1.0f;  // src: GUESS (low) XP multiplier from skill table
    float offset = 0.0f;  // src: GUESS (low) XP offset from skill table
    float useMult = 1.0f;  // src: GUESS (low) level requirement multiplier
    float useOffset = 0.0f;  // src: GUESS (low) level requirement offset

    if (!ActorValueList_GetSkillUsageData((char*)(uintptr_t)skillId, (char*)&mult, (char*)&offset, (char*)&useMult, (unsigned long long)&useOffset)) {
        return;
    }

    float* data = *((float**)this);  // src: GUESS (medium) per-skill record array
    uintptr_t skillIdx = (uintptr_t)(skillId - 6) * 3;  // src: GUESS (medium) 3 floats per skill record

    float xp;  // src: GUESS (medium) final XP to award
    if (applyMult) {
        xp = mult * xpGain + offset;
    } else {
        xp = xpGain;
    }

    player->advanceSkill = skillId;
    player->advanceObject = xpSource;
    player->advanceAction = xpSourceId;
    BGSEntryPoint_HandleEntryPoint(0x16, (Obj*)player, &xp);
    player->advanceSkill = 0xFFFFFFFF;
    player->advanceObject = nullptr;
    player->advanceAction = 0;

    data[skillIdx + 3] += xp;
    bool leveledUp = false;

    while (true) {
        float curXP = data[skillIdx + 3];  // src: GUESS (high) current XP progress
        float reqXP = data[skillIdx + 4];  // src: GUESS (high) XP required for next level
        if (curXP < reqXP) {
            break;
        }

        data[skillIdx + 3] = curXP - reqXP;
        avOwner = (ActorValueOwner*)((*(char**)&g_pPlayer) + 0xB8);
        avOwner->ModBaseActorValue(skillId, 1.0f);
        leveledUp = true;

        char eventData[8];  // src: GUESS (low) story event payload
        sub_140530970(eventData, (char*)(uintptr_t)skillId);

        if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
            InitGuard guard;
            crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
            guard.g = &Papyrus_Actor_SetRelationshipRank_guard;
            if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
                crt_atexit(dtor_14174a530);
                guard.g = nullptr;
                crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
            }
        }
        BGSStoryEventManager_AddEvent_Impl((BGSStoryEventManager*)g_BGSStoryEventManager, BGSIncreaseSkillEvent_uiIndex, eventData);

        float nextLevel = curLevel + 1.0f;  // src: GUESS (high) level after this step
        float nextReq;  // src: GUESS (medium) XP required for nextLevel
        if (nextLevel >= 100.0f) {
            nextReq = 0.0f;
        } else {
            nextReq = powf(nextLevel, fSkillUseCurve) * useMult + useOffset;
        }
        data[skillIdx + 4] = nextReq;

        float floorNext = fast_floor((nextLevel + 1.0f) * nextLevel * 0.5f);  // src: GUESS (medium) triangular sum term
        float floorCur = fast_floor(nextLevel * curLevel * 0.5f);  // src: GUESS (medium) triangular sum term

        **((float**)this) += (floorNext - floorCur) * fXPPerSkillRank;

        SkillIncrease_SendSkillIncreaseEvent((*(char**)&g_pPlayer), skillId);
        curLevel = nextLevel;
        if (nextLevel >= 100.0f) {
            goto done_loop;
        }
    }

    if (!leveledUp) {
        return;
    }

done_loop:
    if (!suppressNotify) {
        const char* fmt = sSkillIncreased;  // src: GUESS (medium) level-up message format
        avOwner = (ActorValueOwner*)((*(char**)&g_pPlayer) + 0xB8);
        int newLvl = (avOwner)->GetBaseActorValue(skillId);  // src: GUESS (high) level after level-up
        void* skillName = ActorValueList_GetActorValueName(skillId);  // src: GUESS (high) from GetActorValueName
        char buffer[304];  // src: GUESS (low) notification text buffer
        crt_sprintf_s_18990(buffer, 0xC8, fmt, skillName, newLvl);
        HUDNotifications_ShowNotification(0x14, buffer, nullptr, nullptr);
    }
}

// sub_14078e270  name: CharacterProgression::BeginLevelUp  // src: LE_MAP (?BeginLevelUp@CharacterProgression@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 8.9)
// sub_14078e270: if the float pair at *a1 is in range, post "UILevelUp" and refresh the level-up widget.
void CharacterProgression::BeginLevelUp(s64 unused /* src: GUESS (low) */) {
    SKD_FN(14078e270);
    PlayerCharacter__PlayerSkills* rangeRef /* src: GUESS (low) */ = (PlayerCharacter__PlayerSkills*)this;
    Struct_14078e270_range* range = (Struct_14078e270_range*)rangeRef->data;  // src: GUESS (medium) float pair {min, max}
    if (range->levelThreshold <= range->experience) {
        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        audioMgr->Precache("UILevelUp", 0x1A);
        unsigned short level = ((unsigned short (*)(char*))Actor_GetLevel)((char*)g_pPlayer);  // src: GUESS (medium)
        int eventData;  // src: GUESS (low)
        sub_140530980((char*)&eventData, (char*)(uintptr_t)(unsigned)(level + 1));
        BGSStoryEventManager* storyEventMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
        storyEventMgr->AddEvent_Impl(BGSIncreaseLevelEvent_uiIndex, &eventData);
        unsigned short nextLevel = ((unsigned short (*)(char*))Actor_GetLevel)((char*)g_pPlayer) + 1;  // src: GUESS (medium)
        LevelIncrease_SendEvent(g_pPlayer, nextLevel);
        TESActorBaseData_SetLevel((TESActorBaseData*)(((char*)g_pPlayer->data.objectReference) + 0x30), (char*)(uintptr_t)nextLevel);
        return;
    }
    return;
}

// sub_14078e940  name: CharacterProgression::InitializeData  // src: LE_MAP (?InitializeData@CharacterProgression@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.3 above the next one)
// Loop over 18 slots: calls sub_1404454e0, a vtable getter, and powf to fill 12-byte records.
long long CharacterProgression::InitializeData() {
    SKD_FN(14078e940);
    void** self /* src: GUESS (medium) block pointer whose record array is filled */ = (void**)this;
    ((Struct_14078e940_self*)(*self))->levelThreshold = fXPLevelUpBase + fXPLevelUpMult;
    long long recOffset = 0;  // src: GUESS (medium) byte offset advancing 12 per record
    unsigned int slotIndex = 6;  // src: GUESS (medium) first slot index, runs 6..23
    s64 remaining = 0x12;  // src: GUESS (high) 18 iterations per the header comment
    long long flagOffset = 0xe0;  // src: GUESS (medium) offset of the per-slot int array
    long long recordBase;  // src: GUESS (medium) block pointer loaded from *self each iteration
    do {
        int oneBits = 0x3f800000;  // src: GUESS (medium) float 1.0 bit pattern
        int zeroBits = 0;  // src: GUESS (medium) float 0.0 bit pattern
        float scale = 1.0f;  // src: GUESS (medium) multiplier passed to sub_1404454e0
        float bias = 0.0f;  // src: GUESS (medium) additive term passed to sub_1404454e0
        ActorValueList_GetSkillUsageData((char*)(unsigned long long)slotIndex, (char*)&oneBits, (char*)&zeroBits, (char*)&scale,
                      (unsigned long long)&bias);
        ActorValueOwner* provider = (ActorValueOwner*)((*(char**)&g_pPlayer) + 0xb8);  // src: GUESS (low) object whose vtable getter is called
        float slotValue = provider->GetPermanentActorValue(slotIndex);  // src: GUESS (medium) value returned by getter
        float secondary;  // src: GUESS (medium) clamped result stored after slotValue
        if (slotValue >= kFloat_100)
            secondary = 0.0f;
        else
            secondary = crt_powf(slotValue, fSkillUseCurve) * scale + bias;
        recordBase = (long long)*self;
        ++slotIndex;
        ((Struct_14078e940_recOffset*)((char*)recOffset + recordBase))->skillLevel = slotValue;
        ((Struct_14078e940_recOffset*)((char*)recOffset + recordBase))->levelThreshold = secondary;
        recOffset += 0xc;
        *(int*)(flagOffset + recordBase) = 0;
        flagOffset += 4;
        --remaining;
    } while (remaining);
    return recordBase;  // src: GUESS (low)
}

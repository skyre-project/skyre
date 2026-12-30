// ActorStateManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorStateManager.h
#include "types/ActorStateManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/ActorValueOwner.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESIdleForm.h"
#include "types/BGSAction.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/TESForm.h"
#include "types/TESActionData.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/PlayerCharacter.h"
#include "types/AIProcess.h"
#include "types/FixedStrings.h"
#include "types/TESObjectWEAP.h"
#include "types/Struct_1401bb0c0.h"
#include "global_names.h"  // global names
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor() {}
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_141835d38[];
extern "C" char* DAT_1431a5478;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_143243ec0;
extern "C" void* DAT_143243ec8;
extern "C" void* DAT_143243ed0;
extern "C" void* DAT_143243ed8;
extern "C" void* DAT_143243ee0;
extern "C" void* DAT_143243ee8;
extern "C" void* DAT_143243ef0;
extern "C" void* DAT_143243ef8;
extern "C" void* DAT_143243f00;
extern "C" void* DAT_143243f08;
extern "C" void* DAT_143243f10;
extern "C" void* DAT_143243f18;
extern "C" void* DAT_143243f20;
extern "C" void* DAT_143243f28;
extern "C" void* DAT_143243f30;
extern "C" void* DAT_143243f38;
extern "C" void* DAT_143243f40;
extern "C" void* DAT_143243f48;
extern "C" char DAT_143243f50[];
extern "C" void* DAT_143243f58;
extern "C" void* DAT_143243f60;
extern "C" void* DAT_143243f68;
extern "C" void* DAT_143243f70;
extern "C" void* DAT_143243f78;
extern "C" void* DAT_143243f80;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" void Actor_StartKillMove(Actor* t, TESObjectREFR* obj);  // 1406cc740
extern "C" unsigned char ActorState_DoClearMoveModeBits(char* a, char* b);  // 1406e14d0
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" void ActorStateManger_SetSitSleepState(Actor* self, unsigned int id);  // 1406e1bd0
extern "C" unsigned char AIProcess_FindAttackData(AIProcess* t, TESObjectREFR* a, void* b, void** dst);  // 140700c80
extern "C" char* sub_1408f98f0(char* a, char* b);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
// 140ce0a20
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefPtr {
    void* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
namespace set_states {

// Names of events (static BSFixedStrings; src: EXE, the texts that they are made from: "bowAttackStart" ...)
static void* const& kKillingBlow = g_strPaKillingBlow;
static void* const& kAttackRelease = g_strattackRelease;
static void* const& kRecoilStart = g_strrecoilStart;
static void* const& kRecoilLargeStart = g_strrecoilLargeStart;
static void* const& kBedEnterStart = g_strbedEnterStart;
static void* const& kBedExitStart = g_strbedExitStart;
static void* const& kChairEnterStart = g_strchairEnterStart;
static void* const& kChairExitStart = g_strchairExitStart;
static void* const& kHorseEnterInstant = g_strHorseEnterInstant;
static void* const& kHorseEnter = g_strHorseEnter;
static void* const& kHorseExit = g_strHorseExit;
static void* const& kHorseDeath = g_strHorseDeath;
static void* const& kSneakStart = g_strSneakStart;
static void* const& kSneakStop = g_strSneakStop;
static void* const& kBlockStart = g_strblockStart;
static void* const& kBlockStop = g_strblockStop;
static void* const& kBowAttackStart = g_strbowAttackStart;
static void* const& kCrossbowAttackStart = g_strcrossbowAttackStart;
static void* const& kIdleCartPrisonerCIdle = g_strIdleCartPrisonerCIdle;
static void* const& kIdleCartPrisonerCExit = g_strIdleCartPrisonerCExit;
static void* const& kDragonMountEnterInstant = g_strDragonMountEnterInstant;
static void* const& kDragonMountEnter = g_strDragonMountEnter;
static void* const& kDragonMountExit = g_strDragonMountExit;
static void* const& kDragonMountDeath = g_strDragonMountDeath;

// Numbers of default objects; src: COMMONLIB
enum : int {
    kActionLeftAttack = 45,
    kActionLeftRelease = 47,
    kActionSprintStart = 65,
    kActionSprintStop = 66,
    kActionMoveStart = 97,
    kActionMoveStop = 98,
    kActionTurnRight = 99,
    kActionTurnLeft = 100,
    kActionTurnStop = 101,
    kActionMoveForward = 102,
    kActionMoveBackward = 103,
    kActionMoveLeft = 104,
    kActionMoveRight = 105,
};
// Variables of the animation graph that keep two actors in step
struct Sync {
    int action;
    clib::BSFixedString FixedStrings::* variable;
    unsigned int value;
};
const Sync kSyncs[] = {
    {kActionMoveStart, &FixedStrings::iSyncIdleLocomotion, 1},
    {kActionMoveStop, &FixedStrings::iSyncIdleLocomotion, 0},
    {kActionTurnRight, &FixedStrings::iSyncTurnState, 0},
    {kActionTurnStop, &FixedStrings::iSyncTurnState, 1},
    {kActionTurnLeft, &FixedStrings::iSyncTurnState, 2},
    {kActionMoveForward, &FixedStrings::iSyncForwardState, 0},
    {kActionMoveBackward, &FixedStrings::iSyncForwardState, 1},
    {kActionMoveRight, &FixedStrings::iSyncStrafeState, 0},
    {kActionMoveLeft, &FixedStrings::iSyncStrafeState, 1},
};

// Parts of ActorState1 and ActorState2 (their members here are the whole words); src: COMMONLIB
const unsigned int kAttackStateShift = 28, kSneaking = 1 << 9, kSwimming = 1 << 10, kWantBlocking = 1 << 8, kRecoilMask = 3 << 10, kRecoil = 1 << 10,
                   kLargeRecoil = 2 << 10;
enum AttackState { kNone = 0,
                   kDraw = 1,
                   kBash = 6,
                   kBowDraw = 8,
                   kBowDrawn = 10,
                   kBowReleasing = 11 };
enum SitSleepState { kWaitingForSit = 2,
                     kSitting = 3,
                     kWantToStand = 4,
                     kWaitingForSleep = 6,
                     kWantToWake = 8 };

__forceinline AttackState AttackStateOf(const Actor* actor) { return (AttackState)(actor->actorState1.lifeState >> kAttackStateShift); }
__forceinline void SetAttackState(Actor* actor, AttackState state) {
    unsigned int& word = actor->actorState1.lifeState;
    word = word & ~(0xFu << kAttackStateShift) | (unsigned int)state << kAttackStateShift;
}
__forceinline void SetRecoil(Actor* actor, unsigned int recoil) {
    unsigned int& word = actor->actorState2.weaponState;
    word = word & ~(kRecoilMask & ~recoil) | recoil;
}
__forceinline bool IsPlayer(const Actor* actor) { return (const char*)actor == TESObjectREFR_pPlayerRefr; }
__forceinline bool HasBow(Actor* actor) {
    const int kBow = 7, kCrossbow = 9;  // src: COMMONLIB (WEAPON_TYPE)
    const int type = actor->GetCurrentWeaponAnimType();
    return type == kBow || type == kCrossbow;
}

__forceinline Actor* ActorOf(void* reference) {
    const unsigned char kActor = 62;  // src: COMMONLIB (FormType::ActorCharacter)
    return reference && ((const TESObjectREFR*)reference)->formType == kActor ? (Actor*)reference : nullptr;
}

// Some idles must not be played again too soon.
__forceinline void AddReplayDelay(const TESActionData* data) {
    struct Delay {
        TESIdleForm* idle;
        float seconds;
    };
    struct SmallArray {  // BSTSmallArray<Delay*, 1>, the first member of LOADED_REF_DATA
        unsigned int capacity;  // the top bit: the item is in here
        void* data;
        unsigned int size;
    };
    if (!data->animObjIdle || (float)data->animObjIdle->data.replayDelay <= 0.0f)
        return;
    Delay* const delay = (Delay*)MemoryManager_Allocate_0b9f0(sizeof(Delay));
    delay->idle = data->animObjIdle;
    delay->seconds = data->animObjIdle->data.replayDelay;
    SmallArray* const delays = (SmallArray*)((const TESObjectREFR*)data->source)->loadedData;
    IAllocatorFunctor growing;
    growing.vtbl = vtbl_141835d38;
    growing.alloc = delays;
    const unsigned int index = BSTArrayBase_AddUninitialized(&delays->size, &growing, delays->capacity & 0x7FFFFFFF, sizeof(Delay*));
    if (index == 0xFFFFFFFF)
        return;
    Delay** const items = (int)delays->capacity < 0 ? (Delay**)&delays->data : (Delay**)delays->data;
    items[index] = delay;
}

__forceinline void StartKillMove(Actor* actor, void* target) {
    SetAttackState(actor, kDraw);
    if (Actor* const victim = ActorOf(target)) {
        Actor_StartKillMove(actor, nullptr);
        Actor_StartKillMove(victim, actor);
    }
}
__forceinline void SetSneaking(Actor* actor, bool isSneaking) {
    const unsigned char kSneakChanged = 1 << 1;  // src: GUESS (low)
    actor->SetSneaking(isSneaking);
    if (IsPlayer(actor))
        (unsigned char&)g_pPlayer->playerFlags.goToJailQueued |= kSneakChanged;
}

__forceinline void StartState(Actor* actor, const TESActionData* data) {
    struct AttackData : NiRefObject {
        unsigned char unk10[0x18];
        unsigned int flags;
    };  // BGSAttackData
    const unsigned int kBashAttack = 1 << 1;  // src: COMMONLIB
    RefPtr attack;
    if (AIProcess_FindAttackData(actor->currentProcess, actor, (void*)&data->animEvent, &attack.p)) {
        const bool hasBow = HasBow(actor);
        SetAttackState(actor, ((const AttackData*)attack.p)->flags & kBashAttack ? kBash : hasBow ? kBowDraw
                                                                                                  : kDraw);
        return;
    }
    if (_strnicmp(data->animEvent.data, "pa_Kill", 7) == 0) {
        StartKillMove(actor, (void*)data->target);
        return;
    }
    const void* const event = data->animEvent.data;
    if (event == kBowAttackStart || event == kCrossbowAttackStart) {
        SetAttackState(actor, kBowDraw);
    } else if (event == kKillingBlow) {
        SetAttackState(actor, kDraw);
    } else if (event == kAttackRelease) {
        if (AttackStateOf(actor) == kBowDrawn)
            SetAttackState(actor, kBowReleasing);
    } else if (event == kRecoilStart) {
        SetRecoil(actor, kRecoil);
    } else if (event == kRecoilLargeStart) {
        SetRecoil(actor, kLargeRecoil);
    } else if (event == kBedEnterStart) {
        ActorStateManger_SetSitSleepState(actor, kWaitingForSleep);
    } else if (event == kBedExitStart) {
        ActorStateManger_SetSitSleepState(actor, kWantToWake);
    } else if (event == kChairEnterStart) {
        ActorStateManger_SetSitSleepState(actor, kWaitingForSit);
    } else if (event == kChairExitStart) {
        ActorStateManger_SetSitSleepState(actor, kWantToStand);
    } else if (event == kHorseEnterInstant || event == kDragonMountEnterInstant) {
        ActorStateManger_SetSitSleepState(actor, kSitting);
    } else if (event == kHorseEnter || event == kDragonMountEnter) {
        ActorStateManger_SetSitSleepState(actor, kWaitingForSit);
    } else if (event == kHorseExit || event == kHorseDeath || event == kDragonMountExit || event == kDragonMountDeath) {
        ActorStateManger_SetSitSleepState(actor, kWantToStand);
    } else if (event == kSneakStart) {
        SetSneaking(actor, true);
    } else if (event == kSneakStop) {
        SetSneaking(actor, false);
    } else if (event == kIdleCartPrisonerCIdle) {
        sub_1408f98f0(PlayerCamera_pInstance, (char*)1);
    } else if (event == kIdleCartPrisonerCExit) {
        sub_1408f98f0(PlayerCamera_pInstance, nullptr);
    }
}

// Not on a horse, not in water, and not if the animation graph says that it still sneaks
__forceinline void StopSneaking(Actor* actor) {
    char* const state = (char*)&static_cast<ActorState&>(*actor);
    if (!ActorState_DoGetMoveModeBits(state, (char*)kSneaking) || ActorState_DoGetMoveModeBits(state, (char*)kSwimming) || Actor_IsOnHorse(actor))
        return;
    char value;
    if ((unsigned char)static_cast<IAnimationGraphManagerHolder&>(*actor).GetGraphVariableImpl3(g_striIsInSneak_2, &value) && !value)
        ActorState_DoClearMoveModeBits(state, (char*)kSneaking);
}

// The player can't block with a bow, but strikes with it, and that takes stamina.
__forceinline bool CanBlock(Actor* actor) {
    const int kStamina = 26;  // src: COMMONLIB (ActorValue)
    const bool hasBow = HasBow(actor);
    const AttackState attack = AttackStateOf(actor);
    if (!IsPlayer(actor) || !hasBow)
        return true;
    return (attack == kNone || static_cast<ActorValueOwner&>(*actor).GetActorValue(kStamina) > 0.0f) && attack != kBash;
}

}
namespace {
// Struct_1406e1ca0_ammo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e1ca0_ammo {
    unsigned char _pad_0[0x118];
    unsigned char flags;  // 118  src: GUESS (medium)
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_1406e1ca0_ammo) == 0x120, "Struct_1406e1ca0_ammo layout");
}
extern "C" long long DAT_1431df410;
extern "C" const char* DAT_1420aea80;
extern "C" const char* DAT_1420aea68;
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(long long a, void* b);  // 1405503f0
extern "C" unsigned long long ActorStateManager_SetStates(Actor* a, TESActionData* b, int c);  // 1406e2250
extern "C" char Actor_FightsInWater(void* a);  // 140673b60
extern "C" char Actor_IsFalling(void* a);  // 140674890
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
struct BGSAttackData;
namespace {
// Struct_1406e2110_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e2110_actor_2 {
    unsigned char _pad_0[0xB8];
    void* actorValueOwner;  // B8  src: GUESS (medium)
    unsigned char _pad_C0[0xA0];
    void* combatController;  // 160  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406e2110_actor_2) == 0x168, "Struct_1406e2110_actor_2 layout");
}
namespace {
// Struct_1406e2110_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e2110_p {
    unsigned char _pad_0[0x28];
    unsigned int flags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e2110_p) == 0x2C, "Struct_1406e2110_p layout");
}
namespace {
// Struct_1406e2110_unkB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e2110_unkB8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e2110_unkB8) == 0x10, "Struct_1406e2110_unkB8 layout");
}
namespace {
// Struct_1406e2110_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e2110_extra {
    unsigned char _pad_0[0x42];
    char unk42;                         // 42
    char unk43;                         // 43
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1406e2110_extra) == 0x48, "Struct_1406e2110_extra layout");
}
namespace {
// Struct_1406e2110_actor_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406e2110_actor::unk40; class not known)
struct Struct_1406e2110_actor_unk40 {
    unsigned char _pad_0[0x130];
    void* attackDataMap;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e2110_actor_unk40) == 0x138, "Struct_1406e2110_actor_unk40 layout");
}
namespace {
// Struct_1406e2110_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e2110_actor {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_1406e2110_actor_unk40* unk40;  // 40
    unsigned char _pad_48[0x70];
    void* unkB8;  // B8
    unsigned char _pad_C0[0xA0];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_1406e2110_actor) == 0x168, "Struct_1406e2110_actor layout");
}
extern "C" float CombatFormulas_CalcAttackActionPointsDrain(void*, BGSAttackData*);  // 14041f760
extern "C" bool BGSAttackDataMap_Find_AttackDataMap(void*, void*, void*);  // 14044ab10
namespace {
struct Ref72 {
    char* p;
    ~Ref72() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

// sub_1406e2250  name: ActorStateManager::SetStates  // src: LE_MAP (?SetStates@ActorStateManager@@QAEXAAVBGSActionData@@_N@Z, matched by unique string "pa_Kill")
// An actor's animation tells what it does now: notes it in the state of the actor. isStart: the animation begins, else it has ended.
// locals: src: GUESS (confidence: high) (named from their use)
void ActorStateManager::SetStates(TESActionData* data, bool isStart) {
    SKD_FN(1406e2250);
    using namespace set_states;
    TagScope tagScope(0x68);
    Actor* const actor = ActorOf(data->source);
    if (!actor) return;
    if (isStart) {
        AddReplayDelay(data);
        const bool isAccepted = data->result >= 0;
        if (isAccepted) StartState(actor, data);
    } else if (data->animEvent.data == kSneakStop) {
        StopSneaking(actor);
    }

    const TESForm* const action = data->action;
    if (action == BGSDefaultObjectManager_GetDefaultObject(kActionLeftAttack) && data->animEvent.data == kBlockStart) {
        if (CanBlock(actor)) actor->actorState2.weaponState |= kWantBlocking;
        return;
    }
    if (action == BGSDefaultObjectManager_GetDefaultObject(kActionLeftRelease) && data->animEvent.data == kBlockStop) {
        actor->actorState2.weaponState &= ~kWantBlocking;
        return;
    }
    if (action == BGSDefaultObjectManager_GetDefaultObject(kActionSprintStart)) {
        actor->SetGraphVariableBool_1406aec10(true);
        return;
    }
    if (action == BGSDefaultObjectManager_GetDefaultObject(kActionSprintStop)) {
        actor->SetGraphVariableBool_1406aec10(false);
        return;
    }
    for (const Sync& sync : kSyncs) {
        if (action != BGSDefaultObjectManager_GetDefaultObject(sync.action)) continue;
        void* const graph = &static_cast<IAnimationGraphManagerHolder&>(*actor);
        IAnimationGraphManagerHolder_SetGraphVariableInt(graph, &(FixedStrings_GetSingleton()->*sync.variable), sync.value);
        return;
    }
}

// sub_1406e1ca0  name: ActorStateManager::TestAction  // src: LE_MAP (?TestAction@ActorStateManager@@QAE_NAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_1406e1ca0 -- action gate for an actor/object pair (returns a bool in the low byte): resolves the target's
// >-type record, then tests the resolved owner against the three keyword classes (sub_140154440 keys 0x6b / 0x6a /
// 0x6c / 0x6e / 0x41 / 0x43 / 0x2d / 0x31 / 0x3b) and the per-class predicates (sub_140687c20, sub_140674890,
// sub_140685fc0, sub_140673b60, sub_140285a30, sub_1406ca140, sub_1406e1530). Blocked cases zero the pending
// action at +0x38 and clear the result; a few cases post a UI notice via sub_140991a30. 2026-11-18: the handle out-parameter of
// sub_1402f60c0 (retail rdx = &[rsp+0x90], was 0 -> null write in sub_14017e640 on a kill move) and the whole 0x31 case
// (ammunition vfunc +0x4f0, bolt/arrow kind test, the two notice strings) now follow retail.
unsigned long long ActorStateManager::TestAction(TESActionData* actionData /* src: GUESS (medium) */) {
    SKD_FN(1406e1ca0);
    char* sourceRec = (char*)actionData->source;  // src: GUESS (medium)
    bool allowed = true;  // src: GUESS (medium)
    if (sourceRec == 0) return 0;
    Actor* target = 0;  // src: GUESS (medium)
    if (((TESForm*)sourceRec)->formType == '>') target = (Actor*)sourceRec;
    bool notice = false;  // src: GUESS (low)
    bool isKey6b = false;  // src: GUESS (medium)
    if (target != 0 && target->ShouldBeRagdolled() != 0) {
        void* actionKind = actionData->action;  // src: GUESS (medium)
        isKey6b = (actionKind == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x6b));
        if ((void*)actionData->action != ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x6a) &&
            ((void*)actionData->action != ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x6c) && (void*)actionData->action != ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x6e)) && !isKey6b) {
            ActorStateManager_SetStates(((Actor*)this), actionData, 0);
            allowed = false;
        }
    }
    char resolved = 0;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (medium) [rsp+0x90]: the source reference handle sub_1402f60c0 fills
    bool skipTail = false;  // src: GUESS (medium)
    if (target == 0) {
        skipTail = true;
    } else if (target->ShouldBeRagdolled() == 0) {
        // generic path: not an actor-class object
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        char* ownerField = (char*)&static_cast<IAnimationGraphManagerHolder&>(*(TESObjectREFR*)actionData->source);  // src: GUESS (low)
        char pathOk = ((char (*)(void*, void*, char*))(*(const IAnimationGraphManagerHolder_vtbl**)ownerField)->GetGraphVariableImpl3)(ownerField, &fixedStrings->bIsSynced, &resolved);  // src: GUESS (low)
        long long keywordHandle = BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low)
        if (pathOk != 0 && resolved != 0) {
            void* srcRef = actionData->source->GetHandle(&handle);  // src: GUESS (medium) retail +0x121: rdx = &[rsp+0x90]
            if (BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(keywordHandle, srcRef) != 0) {
                ActorStateManager_SetStates(((Actor*)this), actionData, 0);
                return 0;
            }
        }
    } else {
        if (!allowed)
            skipTail = true;
        else if (!isKey6b) {
            // falls through to the generic path above
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            char* ownerField = (char*)&static_cast<IAnimationGraphManagerHolder&>(*(TESObjectREFR*)actionData->source);  // src: GUESS (low)
            char pathOk = ((char (*)(void*, void*, char*))(*(const IAnimationGraphManagerHolder_vtbl**)ownerField)->GetGraphVariableImpl3)(ownerField, &fixedStrings->bIsSynced, &resolved);  // src: GUESS (low)
            long long keywordHandle = BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low)
            if (pathOk != 0 && resolved != 0) {
                void* srcRef = actionData->source->GetHandle(&handle);  // src: GUESS (medium) retail +0x121: rdx = &[rsp+0x90]
                if (BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(keywordHandle, srcRef) != 0) {
                    ActorStateManager_SetStates(((Actor*)this), actionData, 0);
                    return 0;
                }
            }
        }
    }
    if (skipTail || allowed == false) return allowed;
    {
        void* actionKind = actionData->action;  // src: GUESS (medium)
        if (actionKind == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x41)) {
            unsigned int flt_max_bits = 0x7F7FFFFFu;
            float limit = *(float*)&flt_max_bits;  // src: GUESS (low)
            if ((char*)target == (char*)(*(long long**)&TESObjectREFR_pPlayerRefr)) {
                char* valueObj = *(char**)&static_cast<ActorValueOwner&>(*target);  // src: GUESS (low)
                limit = ((float (*)(void*, int))((const ActorValueOwner_vtbl*)valueObj)->GetActorValue)(&static_cast<ActorValueOwner&>(*target), 0x1a);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            if (((char (*)(void* a, unsigned int b))ActorState_DoGetMoveModeBits)(&static_cast<ActorState&>(*target), 0x100) == 0 &&
                (Actor_IsFalling(target) != 0 || target->IsOverEncumbered() != 0 ||
                 (target->actorState1.lifeState > 0xfffffffu || limit <= 0.0f))) {
                if ((char*)target != (char*)(*(long long**)&TESObjectREFR_pPlayerRefr) || 0.0f < limit) {
                    notice = false;
                } else {
                    notice = true;
                }
                actionData->result = -1;
                allowed = false;
            }
        } else if (actionKind == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x43)) {
            if ((((char (*)(void* a, unsigned int b))ActorState_DoGetMoveModeBits)(&static_cast<ActorState&>(*target), 0x400) != 0 && Actor_FightsInWater(target) == 0) ||
                ((target->actorState1.lifeState & 0x3c000) != 0 && ((char (*)(void* a))Actor_IsOnHorse)(target) == 0)) {
                if ((target->actorState2.weaponState & 0xe0) < 0x60) {
                    actionData->result = -1;
                    allowed = false;
                }
            }
        } else if (actionKind == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x2d)) {
            int kindCode = target->GetCurrentWeaponAnimType();  // src: GUESS (low)
            unsigned int flags = target->actorState1.lifeState;  // src: GUESS (low)
            char* valueObj = *(char**)&static_cast<ActorValueOwner&>(*target);  // src: GUESS (low)
            float limit = ((float (*)(void*, int))((const ActorValueOwner_vtbl*)valueObj)->GetActorValue)(&static_cast<ActorValueOwner&>(*target), 0x1a);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if ((char*)target == (char*)(*(long long**)&TESObjectREFR_pPlayerRefr) && ((unsigned int)(kindCode - 7) & 0xfffffffdu) == 0 &&
                (flags >> 0x1c) != 0 && limit <= 0.0f) {
                notice = true;
                actionData->result = -1;
                allowed = false;
            }
        } else if (actionKind == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x31)) {
            TESObjectWEAP* weapon = target->GetCurrentWeapon(0);  // src: GUESS (medium)
            Struct_1406e1ca0_ammo* ammo = (Struct_1406e1ca0_ammo*)(char*)target->GetCurrentAmmo();  // src: GUESS (medium) retail +0x367
            if (weapon != 0) {
                unsigned char weaponType = weapon->weaponData.animationType;  // src: GUESS (medium)
                if (((weaponType - 7) & 0xfd) == 0) {
                    unsigned int flagsCC = target->actorState2.weaponState;  // src: GUESS (low)
                    if ((flagsCC & 0xe0) >= 0x60) {
                        // with ammunition: refused only when its kind does not fit the weapon (+0x118 bit 2 = non-bolt -> bow 7, else crossbow 9)
                        bool mismatch = true;  // src: GUESS (medium)
                        if (ammo != 0) {
                            if ((~(ammo->flags >> 2) & 1) != 0)
                                mismatch = (weaponType != 9);
                            else
                                mismatch = (weaponType != 7);
                        }
                        if (mismatch && ((flagsCC >> 8) & 1) == 0) {
                            allowed = false;
                            actionData->result = -1;
                            if ((char*)target == (char*)(*(long long**)&TESObjectREFR_pPlayerRefr)) {
                                const char* noticeText = sNoBolts;  // src: GUESS (medium)
                                if (weapon->weaponData.animationType != 9) noticeText = sNoArrows;
                                SendHUDMessage_ShowHUDMessage(noticeText, 0, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    // every kind ends here in retail: 0x3b is refused without the 0x200 bit when sub_140285a30 says so
    if ((void*)actionData->action == ((TESForm * (*)(unsigned long long key)) BGSDefaultObjectManager_GetDefaultObject)(0x3b) && ((char (*)(void* a, unsigned int b))ActorState_DoGetMoveModeBits)(&static_cast<ActorState&>(*target), 0x200) == 0 && ((char (*)(void* a))Actor_IsOnHorse)(target) != 0) {
        actionData->result = -1;
        allowed = false;
    }
    if (notice) HUDMenu_FlashMeter(0x1a);
    return allowed;
}

// sub_1406e2110  name: ActorStateManager::TestInterpretedAction  // src: LE_MAP (?TestInterpretedAction@ActorStateManager@@QAE_NAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e2110 -- for a message whose target (+8) is an actor-type object (formtype 0x3e): look up the referenced
// form through the owner's table, and if the target is dead/disabled-ish or its actor-value 0x1a is exhausted, flag the
// message (+0x38 = -1) and return false; otherwise return true. The looked-up counted ref is released on exit.
bool ActorStateManager::TestInterpretedAction(TESActionData* action /* src: GUESS (high) */) {
    SKD_FN(1406e2110);
    bool ok = true;  // return value (src: GUESS (low))
    TESObjectREFR* target = action->source;  // src: GUESS (medium)
    if (!target) return false;
    {
        TESObjectREFR* actor = 0;  // src: GUESS (medium)
        if ((char)target->formType == 0x3e) actor = target;
        if (actor) {
            Struct_1406e2110_extra* extra = (Struct_1406e2110_extra*)(((Struct_1406e2110_actor_2*)actor)->combatController);  // src: GUESS (low)
            if (!(extra && !extra->unk43 && !extra->unk42)) {
                Ref72 g;  // looked-up counted form ref, released by destructor (src: GUESS (low))
                g.p = 0;
                BGSAttackDataMap_Find_AttackDataMap(((Struct_1406e2110_actor_unk40*)actor->data.objectReference)->attackDataMap, &action->animEvent, &g.p);
                if (g.p) {
                    // flags bit 2 on the looked-up form short-circuits to the flash path
                    if (((unsigned char)(((Struct_1406e2110_p*)g.p)->flags >> 2) & 1) && ((Actor*)actor)->IsPowerAttackCoolingDown()) goto L14;
                    if (CombatFormulas_CalcAttackActionPointsDrain(&(((Struct_1406e2110_actor_2*)actor)->actorValueOwner), (BGSAttackData*)g.p) > 0.0f && ((ActorValueOwner*)&(((Struct_1406e2110_actor_2*)actor)->actorValueOwner))->GetActorValue(0x1a) <= 0.0f) {
                        if ((char*)actor != TESObjectREFR_pPlayerRefr) {
                        L15:
                            ok = false;
                            action->result = -1;
                            goto L16;
                        }
                    L14:
                        HUDMenu_FlashMeter(0x1a);  // HUDMenu::FlashMeter
                        goto L15;
                    }
                }
            L16:;
            }
        }
    }
    return ok;  // src: GUESS (low)
}
